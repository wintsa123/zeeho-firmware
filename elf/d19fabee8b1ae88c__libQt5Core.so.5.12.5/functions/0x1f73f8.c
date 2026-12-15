// 功能：功能未能确认；可见对 QMutex::lock、QMessageLogger::fatal 的调用。
// rea decompile_all
// name: QtSharedPointer::internalSafetyCheckAdd
// address: 0x1f73f8
// body: available
// range: 0x1f73f8-0x1f759b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1f749c to 0x188610 QMessageLogger::fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtSharedPointer::internalSafetyCheckAdd(void const*, void const volatile*) */

void QtSharedPointer::internalSafetyCheckAdd(void *param_1,void *param_2)

{
  QMutex *pQVar1;
  uint uVar2;
  void *pvVar3;
  QMutex *this;
  long *plVar4;
  QHashData *this_00;
  long *plVar5;
  QHashData *pQVar6;
  void *local_40;
  void *local_38 [2];
  QMutex *local_28;
  char local_20 [24];
  char *local_8;
  
  local_40 = param_2;
  local_38[0] = param_1;
  this = (QMutex *)FUN_001f6f1c();
  if (this != (QMutex *)0x0) {
    local_28 = this;
    QMutex::lock(this);
    local_28 = (QMutex *)((ulong)local_28 | 1);
    if (*(int *)(*(long *)(this + 0x10) + 0x14) != 0) {
      plVar4 = (long *)FUN_001f77b8(this + 0x10,&local_40,0);
      if ((*plVar4 != *(long *)(this + 0x10)) && (*(long *)(*plVar4 + 0x18) != 0)) {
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
                   "QSharedPointer: internal self-check failed: pointer %p was already tracked by another QSharedPointer object %p"
                   ,local_40);
      }
    }
    pvVar3 = local_40;
    pQVar1 = this + 8;
                    /* try { // try from 001f74b0 to 001f756b has its CatchHandler @ 001f759c */
    FUN_001f704c(pQVar1);
    pQVar6 = *(QHashData **)(this + 8);
    uVar2 = (uint)((ulong)local_38[0] >> 0x1f) ^ (uint)local_38[0] ^ *(uint *)(pQVar6 + 0x24);
    plVar4 = (long *)FUN_001f6e90(pQVar1,local_38,uVar2);
    this_00 = (QHashData *)*plVar4;
    if (this_00 == pQVar6) {
      if (*(int *)(this_00 + 0x20) <= *(int *)(this_00 + 0x14)) {
        QHashData::rehash(this_00,*(short *)(this_00 + 0x1e) + 1);
        plVar4 = (long *)FUN_001f6e90(pQVar1,local_38,uVar2);
      }
      plVar5 = (long *)QHashData::allocateNode(*(QHashData **)(this + 8),8);
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar4;
        *(uint *)(plVar5 + 1) = uVar2;
        plVar5[2] = (long)local_38[0];
        plVar5[3] = (long)pvVar3;
      }
      *plVar4 = (long)plVar5;
      *(int *)(*(long *)(this + 8) + 0x14) = *(int *)(*(long *)(this + 8) + 0x14) + 1;
    }
    else {
      *(void **)(this_00 + 0x18) = pvVar3;
    }
    FUN_001f77f4(this + 0x10,&local_40,local_38);
    FUN_0019663c(&local_28);
  }
  return;
}

