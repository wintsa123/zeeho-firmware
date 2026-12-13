// 功能：功能未能确认；可见对 QSGOpacityNode::setCombinedOpacity、realloc 的调用。
// rea decompile_all
// name: FUN_00268e44
// address: 0x268e44
// body: available
// range: 0x268e44-0x268fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268e44(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  long lVar4;
  QSGOpacityNode *this;
  double dVar5;
  
  this = (QSGOpacityNode *)*param_2;
  dVar5 = *(double *)(*(long *)(param_1 + 0x20) + (long)*(int *)(param_1 + 0x1c) * 8 + -8) *
          *(double *)(this + 0x50);
  QSGOpacityNode::setCombinedOpacity(this,dVar5);
  iVar1 = *(int *)(param_1 + 0x1c) + 1;
  if (*(int *)(param_1 + 0x18) < iVar1) {
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    while( true ) {
      uVar2 = *(uint *)(param_1 + 0x18);
      if (iVar1 <= (int)uVar2) break;
      *(uint *)(param_1 + 0x18) = uVar2 << 1;
    }
    pvVar3 = realloc(*(void **)(param_1 + 0x20),
                     -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
    *(void **)(param_1 + 0x20) = pvVar3;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(double *)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8) = dVar5;
  *(int *)(param_1 + 0x1c) = iVar1 + 1;
  lVar4 = param_2[3];
  if (*(int *)(param_1 + 0x60) == 0) {
    if ((*(uint *)(param_2 + 6) >> 0xe & 1) != 0) {
      dVar5 = *(double *)(this + 0x50);
      if ((bool)(*(byte *)((long)param_2 + 0x34) & 1) != 0.9990000128746033 < dVar5) {
        *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x1a0) = 0xffff;
        *(byte *)((long)param_2 + 0x34) =
             *(byte *)((long)param_2 + 0x34) & 0xfe | 0.9990000128746033 < dVar5;
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      for (; lVar4 != 0; lVar4 = FUN_0026bcb8(lVar4)) {
        FUN_00268680(param_1,lVar4);
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
      goto LAB_00268fa0;
    }
  }
  else if (0 < *(int *)(param_1 + 0x60)) {
    *(byte *)((long)param_2 + 0x34) =
         *(byte *)((long)param_2 + 0x34) & 0xfe | 0.9990000128746033 < *(double *)(this + 0x50);
  }
  for (; lVar4 != 0; lVar4 = FUN_0026bcb8(lVar4)) {
    FUN_00268680(param_1,lVar4);
  }
LAB_00268fa0:
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  return;
}

