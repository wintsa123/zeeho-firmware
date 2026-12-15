// 功能：功能未能确认；可见对 QTimeZone::isValid 的调用。
// rea decompile_all
// name: FUN_001d78c8
// address: 0x1d78c8
// body: available
// range: 0x1d78c8-0x1d7a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d78c8(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int local_10;
  undefined4 local_c;
  long local_8;
  
  uVar4 = FUN_001d4f30();
  uVar7 = uVar4 & 0xffffffff;
  lVar5 = FUN_001d4f80(param_1);
  local_8 = -0x8000000000000000;
  local_10 = -1;
  uVar1 = uVar7 >> 4;
  if (((uint)uVar1 & 3) == 3) {
    cVar2 = QTimeZone::isValid((QTimeZone *)(*param_1 + 0x18));
    if (cVar2 != '\0') {
      uVar3 = FUN_001d38f0(uVar7);
      lVar8 = FUN_001d9c6c(lVar5,*param_1 + 0x18,uVar3,&local_8,&local_10);
      lVar9 = *param_1;
      FUN_001da0bc(lVar9 + 0x18);
      uVar3 = (**(code **)(**(long **)(lVar9 + 0x18) + 0x40))(*(long **)(lVar9 + 0x18),lVar8);
      *(undefined4 *)(lVar9 + 0xc) = uVar3;
      goto LAB_001d797c;
    }
    uVar7 = (ulong)((uint)uVar4 & 0xfffffff7);
  }
  lVar8 = 0;
LAB_001d797c:
  uVar6 = (uint)uVar7;
  if ((uVar6 & 6) == 6) {
    if ((uVar1 & 3) == 0) {
      local_c = FUN_001d38f0(uVar7);
      lVar8 = FUN_001d585c(lVar5,&local_c,&local_8,&local_10,0);
    }
    if (local_10 == -1) {
      local_10 = 0;
    }
    if (lVar5 == (local_8 + -0x253d8c) * 86400000 + (long)local_10) {
      uVar6 = uVar6 | 8;
      uVar3 = (undefined4)((lVar5 - lVar8) / 1000);
    }
    else {
      uVar6 = uVar6 & 0xfffffff7;
      uVar3 = 0;
    }
    if ((uVar6 & 1) == 0) {
      lVar5 = *param_1;
      *(uint *)(lVar5 + 8) = uVar6;
      *(undefined4 *)(lVar5 + 0xc) = uVar3;
    }
    else {
      *(char *)param_1 = (char)uVar6;
    }
  }
  else if ((uVar7 & 1) == 0) {
    lVar5 = *param_1;
    *(uint *)(lVar5 + 8) = uVar6 & 0xfffffff7;
    *(undefined4 *)(lVar5 + 0xc) = 0;
  }
  else {
    *(char *)param_1 = (char)(uVar6 & 0xfffffff7);
  }
  return;
}

