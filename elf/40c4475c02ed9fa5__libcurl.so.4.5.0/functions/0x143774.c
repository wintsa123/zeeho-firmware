// 功能：功能未能确认；可见对 SSL_get_ex_data 的调用。
// rea decompile_all
// name: FUN_00143774
// address: 0x143774
// body: available
// range: 0x143774-0x1438b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00143774(SSL *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int idx;
  long *plVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long local_8;
  
  iVar4 = FUN_001436d8();
  idx = FUN_00143720();
  if ((iVar4 >= 0 && idx < 0) != iVar4 < 0) {
    return 0;
  }
  plVar5 = SSL_get_ex_data(param_1,iVar4);
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  lVar9 = *plVar5;
  pvVar6 = SSL_get_ex_data(param_1,idx);
  if ((int)plVar5[0x2f] == 2) {
    lVar1 = 0x18;
    if (*(int *)((long)plVar5 + 0x25c) == -1) {
      lVar1 = 0;
    }
    if (*(int *)((long)plVar5 + lVar1 + 0x2c0) == 2) goto LAB_001438a8;
    bVar2 = *(byte *)(lVar9 + 0xb40);
  }
  else {
LAB_001438a8:
    bVar2 = *(byte *)(lVar9 + 0xa88);
  }
  if ((bVar2 >> 3 & 1) == 0) {
    return 0;
  }
  local_8 = 0;
  uVar7 = (long)pvVar6 - (long)(plVar5 + 0x4b) >> 2;
  FUN_00147bc4(plVar5);
  cVar3 = FUN_00147c08(plVar5,&local_8,0,uVar7 & 0xffffffff);
  if (cVar3 == '\0') {
    if (local_8 != param_2) {
      FUN_00147e44(plVar5);
      goto LAB_00143870;
    }
  }
  else {
LAB_00143870:
    iVar4 = FUN_00147e80(plVar5,param_2,0,uVar7 & 0xffffffff);
    if (iVar4 == 0) {
      uVar8 = 1;
      goto LAB_0014389c;
    }
    FUN_00113d60(lVar9,"failed to store ssl session");
  }
  uVar8 = 0;
LAB_0014389c:
  FUN_00147be8(plVar5);
  return uVar8;
}

