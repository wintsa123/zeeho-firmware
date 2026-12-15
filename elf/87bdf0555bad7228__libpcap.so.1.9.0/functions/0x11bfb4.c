// 功能：功能未能确认；可见对 snprintf、strcpy 的调用。
// rea decompile_all
// name: pcap_dump_open_append
// address: 0x11bfb4
// body: available
// range: 0x11bfb4-0x11c31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FILE * pcap_dump_open_append(long param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  size_t sVar5;
  char *pcVar6;
  uint local_30;
  uint local_2c;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  int iStack_4;
  
  iVar1 = FUN_0011d1a8(*(undefined4 *)(param_1 + 100));
  if (iVar1 == -1) {
    snprintf((char *)(param_1 + 0xe0),0x100,"%s: link-layer type %d isn\'t supported in savefiles",
             param_2,-1);
    return (FILE *)0x0;
  }
  if (param_2 == (char *)0x0) {
    strcpy((char *)(param_1 + 0xe0),"A null pointer was supplied as the file name");
    return (FILE *)0x0;
  }
  if ((*param_2 == '-') && (param_2[1] == '\0')) {
    pFVar3 = (FILE *)FUN_0011b5d8(param_1,iVar1,_stdout,"standard output");
    return pFVar3;
  }
  pFVar3 = fopen64(param_2,"rb+");
  if (pFVar3 == (FILE *)0x0) {
    piVar4 = __errno_location();
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar4,"%s",param_2);
    return (FILE *)0x0;
  }
  sVar5 = fread(&local_30,1,0x18,pFVar3);
  if (sVar5 != 0x18) {
    iVar2 = ferror(pFVar3);
    if (iVar2 == 0) {
      iVar2 = feof(pFVar3);
      if (iVar2 == 0) {
        if (sVar5 != 0) goto LAB_0011c0cc;
      }
      else if (sVar5 != 0) {
        pcVar6 = "%s: truncated pcap file header";
        goto LAB_0011c1d4;
      }
      local_8 = *(undefined4 *)(param_1 + 0x60);
      local_10 = *(undefined4 *)(param_1 + 0x6c);
      local_18 = 0xa1b23c4d;
      if (*(int *)(param_1 + 0xa4) != 1) {
        local_18 = 0xa1b2c3d4;
      }
      local_14 = 0x40002;
      uStack_c = 0;
      iStack_4 = iVar1;
      sVar5 = fwrite(&local_18,0x18,1,pFVar3);
      if (sVar5 == 1) {
LAB_0011c2f4:
        iVar1 = fseek(pFVar3,0,2);
        if (iVar1 != -1) {
          return pFVar3;
        }
        piVar4 = __errno_location();
        pcVar6 = "Can\'t seek to end of %s";
      }
      else {
        piVar4 = __errno_location();
        pcVar6 = "Can\'t write to %s";
      }
    }
    else {
      piVar4 = __errno_location();
      pcVar6 = "%s";
    }
    FUN_0011b094(param_1 + 0xe0,0x100,*piVar4,pcVar6,param_2);
    goto LAB_0011c2ac;
  }
LAB_0011c0cc:
  if (local_30 == 0xa12b3c4d) {
LAB_0011c114:
    pcVar6 = "%s: not a pcap file to which we can append";
  }
  else {
    if (local_30 < 0xa12b3c4e) {
      if (local_30 != 0x4d3c2ba1) {
        if (local_30 == 0x4d3cb2a1) {
LAB_0011c178:
          pcVar6 = "%s: different byte order, cannot append to file";
          goto LAB_0011c1d4;
        }
        if (local_30 != 0x34cdb2a1) goto LAB_0011c148;
      }
      goto LAB_0011c114;
    }
    if (local_30 == 0xa1b2c3d4) {
      if (*(int *)(param_1 + 0xa4) != 0) {
LAB_0011c25c:
        pcVar6 = "%s: different time stamp precision, cannot append to file";
        goto LAB_0011c1d4;
      }
LAB_0011c278:
      if (local_2c != 0x40002) {
        snprintf((char *)(param_1 + 0xe0),0x100,"%s: version is %u.%u, cannot append to file",
                 param_2,local_2c & 0xffff,local_2c >> 0x10);
        goto LAB_0011c2ac;
      }
      if (local_1c == iVar1) {
        if (*(int *)(param_1 + 0x60) == local_20) goto LAB_0011c2f4;
        pcVar6 = "%s: different snaplen, cannot append to file";
      }
      else {
        pcVar6 = "%s: different linktype, cannot append to file";
      }
    }
    else {
      if (local_30 < 0xa1b2c3d5) {
        if (local_30 == 0xa1b23c4d) {
          if (*(int *)(param_1 + 0xa4) != 1) goto LAB_0011c25c;
          goto LAB_0011c278;
        }
      }
      else {
        if (local_30 == 0xa1b2cd34) goto LAB_0011c114;
        if (local_30 == 0xd4c3b2a1) goto LAB_0011c178;
      }
LAB_0011c148:
      pcVar6 = "%s: not a pcap file";
    }
  }
LAB_0011c1d4:
  snprintf((char *)(param_1 + 0xe0),0x100,pcVar6,param_2);
LAB_0011c2ac:
  fclose(pFVar3);
  return (FILE *)0x0;
}

