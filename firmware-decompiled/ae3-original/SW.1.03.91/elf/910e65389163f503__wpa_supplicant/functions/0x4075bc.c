// 功能：功能未能确认；可见对 strstr、strlen 的调用。
// rea decompile_all
// name: FUN_004075bc
// address: 0x4075bc
// body: available
// range: 0x4075bc-0x407873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_004075bc(char *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  void *__src;
  void *__ptr;
  long lVar6;
  byte *pbVar7;
  ulong local_8;
  
  pcVar4 = strstr(param_1,"info=");
  __src = (void *)0x0;
  if (pcVar4 == (char *)0x0) {
LAB_00407660:
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(pcVar4 + 5);
    if (sVar5 == 0) {
      __src = (void *)0x0;
      sVar5 = 0;
    }
    else {
      __src = malloc(sVar5 + 1);
      if (__src == (void *)0x0) goto LAB_00407660;
      sVar5 = FUN_00415a98(pcVar4 + 5,sVar5,__src,sVar5 + 1);
    }
  }
  __ptr = (void *)FUN_0041b438(sVar5 + 0x2d);
  if (__ptr == (void *)0x0) {
    free(__src);
    return (void *)0x0;
  }
  if (__src != (void *)0x0) {
    memcpy((void *)((long)__ptr + 0x2c),__src,sVar5);
    *(undefined1 *)((long)__ptr + sVar5 + 0x2c) = 0;
    free(__src);
  }
  pcVar4 = strstr(param_1,"status=");
  if (pcVar4 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = atoi(pcVar4 + 7);
  }
  *(int *)((long)__ptr + 4) = iVar3;
  pcVar4 = strstr(param_1,"adv_id=");
  if (((pcVar4 != (char *)0x0) && (iVar3 = __isoc99_sscanf(pcVar4 + 7,"%llx",&local_8), iVar3 == 1))
     && (local_8 < 0x100000000)) {
    *(int *)((long)__ptr + 8) = (int)local_8;
    pcVar4 = strstr(param_1,"method=");
    if (pcVar4 == (char *)0x0) {
      *(undefined2 *)((long)__ptr + 0x10) = 0;
    }
    else {
      lVar6 = strtol(pcVar4 + 7,(char **)0x0,0x10);
      *(short *)((long)__ptr + 0x10) = (short)lVar6;
    }
    pcVar4 = strstr(param_1,"session=");
    if (((pcVar4 != (char *)0x0) &&
        (iVar3 = __isoc99_sscanf(pcVar4 + 8,"%llx",&local_8), iVar3 == 1)) &&
       (local_8 < 0x100000000)) {
      *(int *)((long)__ptr + 0xc) = (int)local_8;
      pcVar4 = strstr(param_1,"adv_mac=");
      if (((pcVar4 != (char *)0x0) &&
          (iVar3 = FUN_004149cc(pcVar4 + 8,(long)__ptr + 0x1a), iVar3 == 0)) &&
         ((pcVar4 = strstr(param_1,"session_mac="), pcVar4 != (char *)0x0 &&
          (iVar3 = FUN_004149cc(pcVar4 + 0xc,(long)__ptr + 0x14), iVar3 == 0)))) {
        pbVar7 = (byte *)((long)__ptr + 0x21);
        pcVar4 = strstr(param_1,"cpt=");
        if (pcVar4 == (char *)0x0) {
          *(undefined1 *)((long)__ptr + 0x21) = 1;
        }
        else {
          iVar3 = FUN_00407498(pcVar4 + 4,pbVar7);
          if (iVar3 != 0) goto LAB_004077cc;
        }
        while( true ) {
          if (*pbVar7 == 0) break;
          *(byte *)((long)__ptr + 0x20) = *pbVar7 | *(byte *)((long)__ptr + 0x20);
          pbVar7 = pbVar7 + 1;
        }
        pcVar4 = strstr(param_1,"tstCap=");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = strstr(param_1,"role=");
          if (pcVar4 != (char *)0x0) {
            lVar6 = strtol(pcVar4 + 5,(char **)0x0,0x10);
            uVar1 = (uint)lVar6 & 0xff;
            uVar2 = (undefined1)lVar6;
            if (uVar1 == 2 || uVar1 == 4) goto LAB_00407820;
          }
          uVar2 = 0;
        }
        else {
          lVar6 = strtol(pcVar4 + 7,(char **)0x0,0x10);
          uVar2 = (undefined1)lVar6;
        }
LAB_00407820:
        *(undefined1 *)((long)__ptr + 0x13) = uVar2;
        return __ptr;
      }
    }
  }
LAB_004077cc:
  free(__ptr);
  return (void *)0x0;
}

