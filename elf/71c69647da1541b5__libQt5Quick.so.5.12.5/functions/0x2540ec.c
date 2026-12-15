// 功能：功能未能确认；可见对 QHashData::nextNode、QAbstractAnimationJob::stop 的调用。
// rea decompile_all
// name: FUN_002540ec
// address: 0x2540ec
// body: available
// range: 0x2540ec-0x25430f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002540ec(long param_1)

{
  long *plVar1;
  Node *pNVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  QHashData *pQVar8;
  QHashData *this;
  Node *pNVar9;
  Node *pNVar10;
  Node *local_20;
  Node *local_18;
  Node *local_10;
  undefined8 local_8;
  
  FUN_00254438(&local_18,param_1 + 0x28);
  pNVar9 = *(Node **)(param_1 + 0x28);
  for (; pNVar10 = local_18, pNVar9 != local_18; local_18 = (Node *)QHashData::nextNode(local_18)) {
    QAbstractAnimationJob::stop();
    local_10 = *(Node **)(pNVar10 + 0x10);
    FUN_0025483c(param_1 + 0x20,&local_10);
  }
  FUN_00254490(param_1 + 0x28);
  FUN_00254464(&local_10,param_1 + 0x18);
  pNVar9 = *(Node **)(param_1 + 0x18);
  for (; pNVar9 != local_10; local_10 = (Node *)QHashData::nextNode(local_10)) {
    (**(code **)(**(long **)(local_10 + 0x10) + 0x60))();
  }
  FUN_00254438(&local_20,param_1 + 0x30);
  pNVar9 = *(Node **)(param_1 + 0x30);
  plVar1 = (long *)(param_1 + 0x20);
  for (; pNVar10 = local_20, pNVar9 != local_20; local_20 = (Node *)QHashData::nextNode(local_20)) {
    pNVar2 = local_20 + 0x10;
    FUN_00253854(*(undefined8 *)(local_20 + 0x10));
    QAbstractAnimationJob::start();
    pNVar10 = *(Node **)(pNVar10 + 0x10);
    local_18 = pNVar10;
    FUN_002544c8(plVar1);
    pQVar8 = (QHashData *)*plVar1;
    uVar3 = (uint)((ulong)pNVar10 >> 0x1f) ^ (uint)pNVar10 ^ *(uint *)(pQVar8 + 0x24);
    plVar5 = (long *)FUN_00254548(plVar1,&local_18,uVar3);
    this = (QHashData *)*plVar5;
    if (this == pQVar8) {
      cVar4 = QHashData::willGrow(this);
      if (cVar4 != '\0') {
        plVar5 = (long *)FUN_00254548(plVar1,&local_18,uVar3);
      }
      plVar6 = (long *)QHashData::allocateNode((int)*plVar1);
      if (plVar6 != (long *)0x0) {
        *plVar6 = *plVar5;
        *(uint *)(plVar6 + 1) = uVar3;
        plVar6[2] = (long)pNVar10;
        FUN_00254668(plVar6 + 3,pNVar2);
      }
      *plVar5 = (long)plVar6;
      *(int *)(*plVar1 + 0x14) = *(int *)(*plVar1 + 0x14) + 1;
    }
    else {
      FUN_00254668(&local_10,pNVar2);
      uVar7 = *(undefined8 *)(this + 0x20);
      *(undefined8 *)(this + 0x20) = local_8;
      pNVar10 = *(Node **)(this + 0x18);
      *(Node **)(this + 0x18) = local_10;
      local_10 = pNVar10;
      local_8 = uVar7;
      FUN_002547c4();
    }
  }
  FUN_00254490(param_1 + 0x30);
  if (*(int *)(*(long *)(param_1 + 0x20) + 0x14) != 0) {
    QQuickWindow::update(*(QQuickWindow **)(param_1 + 0x38));
  }
  return;
}

