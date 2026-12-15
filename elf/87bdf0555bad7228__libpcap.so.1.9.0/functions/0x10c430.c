// 功能：功能未能确认；可见对 opendir、readdir64 的调用。
// rea decompile_all
// name: FUN_0010c430
// address: 0x10c430
// body: available
// range: 0x10c430-0x10c66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010c430(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  DIR *pDVar5;
  dirent64 *pdVar6;
  ushort **ppuVar7;
  long lVar8;
  undefined4 local_1004;
  char acStack_1000 [4095];
  undefined1 local_1;
  
  iVar1 = FUN_0010b39c();
  if (iVar1 == 0) {
    iVar1 = 0;
    pDVar5 = opendir("/sys/bus/usb/devices");
    if (pDVar5 == (DIR *)0x0) {
      pDVar5 = opendir("/proc/bus/usb");
      if (pDVar5 == (DIR *)0x0) goto LAB_0010c490;
      do {
        do {
          do {
            pdVar6 = readdir64(pDVar5);
            if (pdVar6 == (dirent64 *)0x0) {
              iVar1 = 0;
              goto LAB_0010c5b8;
            }
            pcVar3 = pdVar6->d_name;
            sVar4 = strlen(pcVar3);
          } while (sVar4 == 0);
          ppuVar7 = __ctype_b_loc();
          lVar8 = sVar4 - 1;
        } while (((*ppuVar7)[(byte)pcVar3[sVar4 - 1]] >> 0xb & 1) == 0);
        while (((*ppuVar7)[(byte)pcVar3[lVar8 + -1]] >> 0xb & 1) != 0) {
          lVar8 = lVar8 + -1;
        }
        iVar1 = __isoc99_sscanf(pcVar3 + lVar8,"%d",&local_1004);
      } while ((iVar1 != 1) || (iVar1 = FUN_0010b480(param_1,local_1004,param_2), iVar1 == 0));
    }
    else {
      do {
        pdVar6 = readdir64(pDVar5);
        if (pdVar6 == (dirent64 *)0x0) break;
        iVar2 = strncmp(pdVar6->d_name,"usb",3);
      } while (((iVar2 != 0) ||
               (iVar2 = __isoc99_sscanf(pdVar6->d_name + 3,"%d",&local_1004), iVar2 == 0)) ||
              (iVar2 = FUN_0010b480(param_1,local_1004,param_2), iVar2 == 0));
    }
LAB_0010c5b8:
    closedir(pDVar5);
  }
  else {
    strncpy(acStack_1000,"/dev/usbmon",0x1000);
    local_1 = 0;
    pcVar3 = strrchr(acStack_1000,0x2f);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      sVar4 = strlen(pcVar3 + 1);
      pDVar5 = opendir(acStack_1000);
      if (pDVar5 != (DIR *)0x0) {
        do {
          pdVar6 = readdir64(pDVar5);
          if (pdVar6 == (dirent64 *)0x0) break;
          iVar1 = strncmp(pdVar6->d_name,pcVar3 + 1,sVar4);
        } while (((iVar1 != 0) ||
                 (iVar1 = __isoc99_sscanf(pdVar6->d_name + sVar4,"%d",&local_1004), iVar1 == 0)) ||
                (iVar1 = FUN_0010b480(param_1,local_1004,param_2), iVar1 == 0));
        closedir(pDVar5);
      }
    }
LAB_0010c490:
    iVar1 = 0;
  }
  return iVar1;
}

