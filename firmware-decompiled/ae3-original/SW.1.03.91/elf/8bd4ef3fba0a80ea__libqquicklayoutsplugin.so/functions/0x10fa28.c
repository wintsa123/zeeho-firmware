// 功能：功能未能确认；可见对 QQuickItemPrivate::isTransparentForPositioner、QHashData::detach_helper 的调用。
// rea decompile_all
// name: FUN_0010fa28
// address: 0x10fa28
// body: available
// range: 0x10fa28-0x10fbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0010fa28(long param_1,ulong param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong local_8;
  
  lVar8 = *(long *)(param_1 + 8);
  local_8 = param_2;
  if ((*(byte *)(*(long *)(param_2 + 8) + 0xa2) >> 2 & 1) != 0) {
    FUN_0010f588(param_2,param_4,param_3,1);
    uVar10 = *(ulong *)(param_4 + 0x20);
    uVar9 = *(ulong *)(param_4 + 0x28);
    if (((uVar10 & 0x7fffffffffffffff) != 0) || ((uVar9 & 0x7fffffffffffffff) != 0)) {
      iVar3 = FUN_0010f520(param_2,1,*param_3);
      if (iVar3 == 0) {
        uVar10 = *(ulong *)(param_4 + 0x10);
      }
      iVar3 = FUN_0010f520(param_2,2,*param_3);
      if (iVar3 == 0) {
        uVar9 = *(ulong *)(param_4 + 0x18);
      }
    }
    if (((uVar10 & 0x7fffffffffffffff) != 0) || ((uVar9 & 0x7fffffffffffffff) != 0)) {
      cVar2 = QQuickItemPrivate::isTransparentForPositioner();
      if (cVar2 == '\0') {
        return 0;
      }
    }
  }
  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(lVar8 + 0x148) + 0x10)) {
    uVar4 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(lVar8 + 0x148),FUN_0010fe58,0x10fe54,0x18)
    ;
    cVar2 = FUN_0010cbbc(*(long *)(lVar8 + 0x148) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(lVar8 + 0x148));
    }
    *(undefined8 *)(lVar8 + 0x148) = uVar4;
  }
  uVar10 = local_8;
  lVar11 = *(long *)(lVar8 + 0x148);
  uVar1 = (uint)(local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(lVar11 + 0x24);
  plVar5 = (long *)FUN_001100dc(lVar8 + 0x148,&local_8,uVar1);
  lVar6 = *plVar5;
  if (lVar6 == lVar11) {
    if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
      QHashData::rehash((int)lVar6);
      plVar5 = (long *)FUN_001100dc(lVar8 + 0x148,&local_8,uVar1);
    }
    plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar8 + 0x148));
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar5;
      *(uint *)(plVar7 + 1) = uVar1;
      plVar7[2] = uVar10;
    }
    *plVar5 = (long)plVar7;
    *(int *)(*(long *)(lVar8 + 0x148) + 0x14) = *(int *)(*(long *)(lVar8 + 0x148) + 0x14) + 1;
  }
  return 1;
}

