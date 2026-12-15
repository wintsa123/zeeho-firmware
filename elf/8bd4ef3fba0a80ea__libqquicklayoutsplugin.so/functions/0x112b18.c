// 功能：功能未能确认；可见对 QQuickItemPrivate::isTransparentForPositioner、QHashData::detach_helper 的调用。
// rea decompile_all
// name: FUN_00112b18
// address: 0x112b18
// body: available
// range: 0x112b18-0x112c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00112b18(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong local_8;
  
  local_8 = param_2;
  uVar4 = QQuickItemPrivate::isTransparentForPositioner();
  if ((uVar4 & 0xff) != 0) {
    lVar9 = *(long *)(param_1 + 8);
    if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(lVar9 + 0x148) + 0x10)) {
      uVar5 = QHashData::detach_helper
                        (*(_func_void_Node_ptr_void_ptr **)(lVar9 + 0x148),FUN_0010fe58,0x10fe54,
                         0x18);
      cVar3 = FUN_0010cbbc(*(long *)(lVar9 + 0x148) + 0x10);
      if (cVar3 == '\0') {
        QHashData::free_helper(*(_func_void_Node_ptr **)(lVar9 + 0x148));
      }
      *(undefined8 *)(lVar9 + 0x148) = uVar5;
    }
    uVar2 = local_8;
    lVar10 = *(long *)(lVar9 + 0x148);
    uVar1 = (uint)(local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(lVar10 + 0x24);
    plVar6 = (long *)FUN_001100dc(lVar9 + 0x148,&local_8,uVar1);
    lVar7 = *plVar6;
    if (lVar7 == lVar10) {
      if (*(int *)(lVar7 + 0x20) <= *(int *)(lVar7 + 0x14)) {
        QHashData::rehash((int)lVar7);
        plVar6 = (long *)FUN_001100dc(lVar9 + 0x148,&local_8,uVar1);
      }
      plVar8 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar9 + 0x148));
      if (plVar8 != (long *)0x0) {
        *plVar8 = *plVar6;
        *(uint *)(plVar8 + 1) = uVar1;
        plVar8[2] = uVar2;
      }
      *plVar6 = (long)plVar8;
      *(int *)(*(long *)(lVar9 + 0x148) + 0x14) = *(int *)(*(long *)(lVar9 + 0x148) + 0x14) + 1;
    }
  }
  return uVar4;
}

