// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011637c
// address: 0x11637c
// body: available
// range: 0x11637c-0x116527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011637c(long *param_1,undefined8 *param_2,int *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  int iVar10;
  undefined8 uVar11;
  int local_10;
  int local_c;
  long local_8;
  
  plVar1 = param_2 + 0xa6;
  local_10 = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x4b);
  uVar11 = *param_2;
  if (param_3 == (int *)0x0) {
    param_3 = &local_10;
  }
  else {
    *param_3 = 0;
  }
  *param_1 = 0;
  iVar10 = 0;
LAB_001163cc:
  while( true ) {
    if (*param_3 != 0) {
      uVar6 = 0;
      goto LAB_001164c0;
    }
    lVar7 = FUN_00131b54(plVar1,0);
    if (lVar7 < 1) {
      FUN_00113d60(uVar11,"FTP response timeout");
      return 0x1c;
    }
    if (999 < lVar7) {
      lVar7 = 1000;
    }
    if (((*plVar1 != 0) && (iVar10 < 2)) || (cVar4 = FUN_00125210(param_2,0), cVar4 != '\0')) break;
    iVar5 = FUN_0012a6a4(uVar2,0xffffffff,0xffffffff,lVar7);
    if (iVar5 == -1) {
      piVar8 = __errno_location();
      FUN_00113d60(uVar11,"FTP response aborted due to select/poll error: %d",*piVar8);
      return 0x38;
    }
    if (iVar5 != 0) break;
    iVar5 = FUN_0010c528(param_2);
    if (iVar5 != 0) {
      return 0x2a;
    }
  }
  plVar9 = (long *)param_2[0xb1];
  lVar7 = *plVar9;
  uVar6 = FUN_00131dc8(uVar2,plVar1,&local_c,&local_8);
  *(int *)(lVar7 + 0x15e8) = local_c;
  bVar3 = local_c == 0x1a5;
  *param_3 = local_c;
  if (bVar3) {
    uVar6 = 0x1c;
    *(undefined4 *)((long)plVar9 + 0x5ec) = 0;
  }
  else if ((int)uVar6 == 0) {
    iVar5 = 0;
    if ((local_8 == 0) && (*plVar1 != 0)) {
      iVar5 = iVar10 + 1;
    }
    *param_1 = *param_1 + local_8;
    iVar10 = iVar5;
    goto LAB_001163cc;
  }
LAB_001164c0:
  *(undefined1 *)(param_2 + 0xaa) = 0;
  return uVar6;
}

