// 功能：功能未能确认；可见对 QMutex::lock、QMessageLogger::fatal 的调用。
// rea decompile_all
// name: QtSharedPointer::internalSafetyCheckRemove
// address: 0x1f7224
// body: available
// range: 0x1f7224-0x1f73e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1f72c0 to 0x188610 QMessageLogger::fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtSharedPointer::internalSafetyCheckRemove(void const*) */

void QtSharedPointer::internalSafetyCheckRemove(void *param_1)

{
  uint uVar1;
  char cVar2;
  QMutex *this;
  undefined8 *puVar3;
  uint uVar4;
  Node *pNVar5;
  Node *pNVar6;
  ulong uVar7;
  int iVar8;
  void *local_38 [2];
  QMutex *local_28;
  char local_20 [24];
  char *local_8;
  
  local_38[0] = param_1;
  this = (QMutex *)FUN_001f6f1c();
  if (this != (QMutex *)0x0) {
    local_28 = this;
    QMutex::lock(this);
    pNVar5 = *(Node **)(this + 8);
    local_28 = (QMutex *)((ulong)local_28 | 1);
    if (*(int *)(pNVar5 + 0x20) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)((ulong)local_38[0] >> 0x1f) ^ (uint)local_38[0] ^ *(uint *)(pNVar5 + 0x24);
    }
    puVar3 = (undefined8 *)FUN_001f6e90(this + 8,local_38,uVar4);
    pNVar6 = (Node *)*puVar3;
    if (pNVar6 == pNVar5) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                (local_20,
                 "QSharedPointer: internal self-check inconsistency: pointer %p was not tracked. To use QT_SHAREDPOINTER_TRACK_POINTERS, you have to enable it throughout in your code."
                 ,local_38[0]);
    }
    puVar3 = (undefined8 *)FUN_001f77b8(this + 0x10,pNVar6 + 0x18,0);
                    /* try { // try from 001f72e8 to 001f73b7 has its CatchHandler @ 001f73e4 */
    FUN_001f765c(this + 0x10,*puVar3);
    if (pNVar6 != *(Node **)(this + 8)) {
      cVar2 = FUN_0019a450(*(Node **)(this + 8) + 0x10);
      if (cVar2 != '\0') {
        iVar8 = 0;
        uVar4 = *(uint *)(*(long *)(this + 8) + 0x20);
        uVar1 = 0;
        if (uVar4 != 0) {
          uVar1 = *(uint *)(pNVar6 + 8) / uVar4;
        }
        uVar4 = *(uint *)(pNVar6 + 8) - uVar1 * uVar4;
        uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
        for (pNVar5 = *(Node **)(*(long *)(*(long *)(this + 8) + 8) + uVar7); pNVar5 != pNVar6;
            pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
          iVar8 = iVar8 + 1;
        }
        FUN_001f704c(this + 8);
        pNVar6 = *(Node **)(*(long *)(*(long *)(this + 8) + 8) + uVar7);
        for (; iVar8 != 0; iVar8 = iVar8 + -1) {
          pNVar6 = (Node *)QHashData::nextNode(pNVar6);
        }
      }
      QHashData::nextNode(pNVar6);
      uVar4 = *(uint *)(*(long *)(this + 8) + 0x20);
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = *(uint *)(pNVar6 + 8) / uVar4;
      }
      pNVar5 = (Node *)(*(long *)(*(long *)(this + 8) + 8) +
                       (ulong)(*(uint *)(pNVar6 + 8) - uVar1 * uVar4) * 8);
      while (pNVar6 != *(Node **)pNVar5) {
        pNVar5 = *(Node **)pNVar5;
      }
      *(long *)pNVar5 = *(long *)pNVar6;
      QHashData::freeNode(*(QHashData **)(this + 8),pNVar6);
      *(int *)(*(long *)(this + 8) + 0x14) = *(int *)(*(long *)(this + 8) + 0x14) + -1;
    }
    FUN_0019663c(&local_28);
  }
  return;
}

