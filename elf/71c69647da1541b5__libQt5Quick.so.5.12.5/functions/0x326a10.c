// 功能：功能未能确认；可见对 QGuiApplicationPrivate::mouseEventVelocity、QGuiApplicationPrivate::mouseEventCaps 的调用。
// rea decompile_all
// name: FUN_00326a10
// address: 0x326a10
// body: available
// range: 0x326a10-0x326bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00326a10(long param_1,QMouseEvent *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  double *pdVar6;
  long lVar7;
  QQuickFlickable *this;
  float fVar8;
  float local_10;
  float local_c;
  float local_8;
  float fStack_4;
  
  if ((*(byte *)(param_1 + 0x400) >> 5 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x418) == -1) {
    return;
  }
  if (*(int *)(param_2 + 0x54) == 0) {
    return;
  }
  this = *(QQuickFlickable **)(param_1 + 8);
  lVar4 = FUN_00324cb4();
  fVar8 = (float)(*(double *)(param_2 + 0x20) - *(double *)(param_1 + 0x438));
  local_c = (float)(*(double *)(param_2 + 0x28) - *(double *)(param_1 + 0x440));
  local_10 = fVar8;
  local_8 = (float)QGuiApplicationPrivate::mouseEventVelocity(param_2);
  fStack_4 = fVar8;
  uVar5 = QGuiApplicationPrivate::mouseEventCaps(param_2);
  if ((uVar5 & 8) == 0) {
    if (((*(ulong *)(param_1 + 0x428) & 0x7fffffffffffffff) == 0) &&
       ((*(ulong *)(param_1 + 0x430) & 0x7fffffffffffffff) == 0)) {
      lVar7 = *(long *)(param_1 + 0x420);
      if (lVar4 == lVar7) {
        return;
      }
      pdVar6 = (double *)(param_1 + 0x438);
    }
    else {
      lVar7 = *(long *)(param_1 + 0x418);
      if (lVar4 == lVar7) {
        return;
      }
      pdVar6 = (double *)(param_1 + 0x428);
    }
    local_8 = (float)((double)(lVar4 - lVar7) / 1000.0);
    fStack_4 = (float)(*(double *)(param_2 + 0x28) - pdVar6[1]) / local_8;
    local_8 = (float)(*(double *)(param_2 + 0x20) - *pdVar6) / local_8;
  }
  cVar1 = QQuickFlickable::yflick(this);
  bVar2 = 0;
  if (cVar1 != '\0') {
    bVar2 = QQuickWindowPrivate::dragOverThreshold((double)local_c,1,param_2,0xffffffff);
  }
  cVar1 = QQuickFlickable::xflick(this);
  if (cVar1 != '\0') {
    bVar3 = QQuickWindowPrivate::dragOverThreshold((double)local_10,0,param_2,0xffffffff);
    bVar2 = bVar2 | bVar3;
  }
  FUN_00326170(param_1,lVar4,*(undefined2 *)(param_2 + 0x10),param_2 + 0x20,&local_10,bVar2,0,0,
               &local_8);
  return;
}

