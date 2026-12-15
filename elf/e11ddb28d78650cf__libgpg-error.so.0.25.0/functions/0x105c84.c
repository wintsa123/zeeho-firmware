// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: thunk_FUN_00105a9c
// address: 0x105c84
// body: available
// range: 0x105c84-0x105c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 thunk_FUN_00105a9c(undefined8 param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  char *__s2;
  int *piVar7;
  int *piVar8;
  int extraout_w8;
  char *extraout_x9;
  char *__s1;
  int extraout_w10;
  undefined8 extraout_x11;
  undefined4 uVar9;
  undefined4 uVar10;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if ((int)param_3 < 0) {
    param_3 = -param_3;
    uVar9 = 1;
    uVar10 = 0xffffffff;
  }
  else {
    uVar9 = 0xffffffff;
    uVar10 = 1;
  }
  if (9 < (int)param_3) {
    param_3 = param_3 % 10;
  }
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  if ((int)param_3 < 2) {
    piVar7 = (int *)0x0;
LAB_00105b7c:
    piVar8 = (int *)0x0;
  }
  else {
    piVar7 = &iStack_14;
    if (param_3 == 2) goto LAB_00105b7c;
    piVar8 = &iStack_10;
  }
  lVar6 = FUN_00105a2c(param_1,&iStack_18,piVar7,piVar8);
  if (lVar6 == 0) {
    iStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
  }
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  if (extraout_w10 < 2) {
    piVar7 = (int *)0x0;
LAB_00105b88:
    piVar8 = (int *)0x0;
  }
  else {
    piVar7 = &iStack_8;
    if (extraout_w10 == 2) goto LAB_00105b88;
    piVar8 = &iStack_4;
  }
  __s2 = (char *)FUN_00105a2c(extraout_x11,&iStack_c,piVar7,piVar8);
  if (__s2 == (char *)0x0) {
    iStack_c = 0;
    iStack_8 = 0;
    iStack_4 = 0;
    if (9 < extraout_w8) goto LAB_00105b4c;
    if (extraout_x9 == (char *)0x0) {
      return uVar9;
    }
    bVar3 = true;
    bVar4 = false;
  }
  else {
    if (9 < extraout_w8) goto LAB_00105b4c;
    bVar4 = extraout_x9 == (char *)0x0;
    bVar3 = false;
  }
  if (extraout_x9 != (char *)0x0 && bVar3) {
    return uVar10;
  }
  if (__s2 != (char *)0x0 && bVar4) {
    return uVar9;
  }
LAB_00105b4c:
  if (iStack_18 <= iStack_c) {
    if (iStack_18 < iStack_c) {
      return uVar9;
    }
    if (iStack_14 <= iStack_8) {
      if (iStack_14 < iStack_8) {
        return uVar9;
      }
      if (iStack_10 <= iStack_4) {
        if (iStack_10 < iStack_4) {
          return uVar9;
        }
        __s1 = extraout_x9;
        if (extraout_w8 < 10) {
          while( true ) {
            cVar1 = *__s1;
            cVar2 = *__s2;
            if (cVar1 == '\0') break;
            if (cVar2 == '\0') goto LAB_00105c28;
            if (cVar1 == '.') {
              if (cVar2 != '.') {
                return uVar9;
              }
              iVar5 = strcmp(__s1,__s2);
              if (0 < iVar5) {
                uVar9 = uVar10;
              }
              if (iVar5 == 0) {
                uVar9 = 0;
              }
              return uVar9;
            }
            if (cVar2 == '.') {
              return uVar10;
            }
            if (cVar2 != cVar1) goto LAB_00105c28;
            __s1 = __s1 + 1;
            __s2 = __s2 + 1;
          }
          if (cVar2 != '\0') {
LAB_00105c28:
            if (0 < (int)cVar1 - (int)cVar2) {
              uVar9 = uVar10;
            }
            return uVar9;
          }
        }
        return 0;
      }
    }
  }
  return uVar10;
}

