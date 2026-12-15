// 功能：功能未能确认；可见对 QSGAbstractRenderer::rootNode、QHashData::nextNode 的调用。
// rea decompile_all
// name: QSGRenderer::preprocess
// address: 0x2620a8
// body: available
// range: 0x2620a8-0x26226b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderer::preprocess() */

void __thiscall QSGRenderer::preprocess(QSGRenderer *this)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  Node *pNVar6;
  Node *local_18;
  undefined8 *local_10;
  long *local_8;
  
  this[0xd8] = (QSGRenderer)((byte)this[0xd8] | 4);
  uVar3 = QSGAbstractRenderer::rootNode((QSGAbstractRenderer *)this);
  local_18 = *(Node **)(this + 0xc0);
  pNVar6 = local_18 + 0x10;
  if ((*(int *)pNVar6 != 0) && (*(int *)pNVar6 != -1)) {
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(pNVar6,0x10);
      if (bVar1) {
        *(int *)pNVar6 = *(int *)pNVar6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (((byte)local_18[0x28] & 1) == 0) {
    FUN_0026252c(&local_18);
  }
  lVar5 = *(long *)(local_18 + 8) + 8;
  do {
    if (lVar5 == *(long *)(local_18 + 8) + 8 + (ulong)*(uint *)(local_18 + 0x20) * 8)
    goto LAB_002621c4;
    pNVar6 = *(Node **)(lVar5 + -8);
    lVar5 = lVar5 + 8;
  } while (local_18 == pNVar6);
  for (; local_18 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
    local_8 = *(long **)(pNVar6 + 0x10);
    plVar4 = (long *)FUN_002625fc(this + 200,&local_8,0);
    if (*plVar4 == *(long *)(this + 200)) {
      plVar4 = (long *)nodeUpdater(this);
      cVar2 = (**(code **)(*plVar4 + 0x18))(plVar4,local_8,uVar3);
      if (cVar2 == '\0') {
        (**(code **)(*local_8 + 0x18))();
      }
    }
  }
LAB_002621c4:
  lVar5 = FUN_00278b94();
  cVar2 = *(char *)(lVar5 + 0x10);
  if (cVar2 != '\0') {
    DAT_004505f8 = QElapsedTimer::nsecsElapsed();
  }
  plVar4 = (long *)nodeUpdater(this);
  (**(code **)(*plVar4 + 0x10))(plVar4,uVar3);
  if (cVar2 != '\0') {
    DAT_00450600 = QElapsedTimer::nsecsElapsed();
  }
  local_8 = *(long **)(this + 200);
  this[0xd8] = (QSGRenderer)((byte)this[0xd8] & 0xfb);
  *(undefined8 **)(this + 200) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_002624e4();
  FUN_002624e4(&local_10);
  FUN_002624e4(&local_18);
  return;
}

