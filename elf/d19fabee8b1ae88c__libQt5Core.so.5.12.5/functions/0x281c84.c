// 功能：功能未能确认；可见对 qHash、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_00281c84
// address: 0x281c84
// body: available
// range: 0x281c84-0x281de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281c84(long param_1,long param_2)

{
  long *plVar1;
  QString *pQVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  QHashData *this;
  Node *pNVar6;
  Node *pNVar7;
  long local_8;
  
  lVar4 = *(long *)(param_2 + 8);
  if (*(long *)(lVar4 + 0x10) == 0) {
    local_8 = lVar4 + 8;
  }
  else {
    local_8 = *(long *)(lVar4 + 0x20);
  }
  while (local_8 != lVar4 + 8) {
    FUN_002838e4(param_1 + 8,local_8 + 0x18,local_8 + 0x20);
    FUN_00282fa8(&local_8);
  }
  pNVar7 = *(Node **)(param_2 + 0x10);
  lVar4 = *(long *)(pNVar7 + 8) + 8;
  do {
    if (lVar4 == *(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8) {
      return;
    }
    pNVar6 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar7 == pNVar6);
  plVar1 = (long *)(param_1 + 0x10);
  do {
    FUN_00283330(plVar1);
    pQVar2 = (QString *)(pNVar6 + 0x10);
    uVar3 = qHash(pQVar2,*(uint *)(*plVar1 + 0x24));
    puVar5 = (undefined8 *)FUN_002831a8(plVar1,pQVar2,uVar3);
    this = (QHashData *)*puVar5;
    if (this == (QHashData *)*plVar1) {
      if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
        QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
        puVar5 = (undefined8 *)FUN_002831a8(plVar1,pQVar2,uVar3);
      }
      FUN_00283234(plVar1,uVar3,pQVar2,(QByteArray *)(pNVar6 + 0x18),puVar5);
    }
    else {
      QByteArray::operator=((QByteArray *)(this + 0x18),(QByteArray *)(pNVar6 + 0x18));
    }
    pNVar6 = (Node *)QHashData::nextNode(pNVar6);
  } while (pNVar7 != pNVar6);
  return;
}

