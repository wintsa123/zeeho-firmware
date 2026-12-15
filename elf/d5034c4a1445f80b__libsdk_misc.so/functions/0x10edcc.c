// 功能：功能未能确认；可见对 weakref_type::incWeak、weakref_impl::addStrongRef 的调用。
// rea decompile_all
// name: android::RefBase::forceIncStrong
// address: 0x10edcc
// body: available
// range: 0x10edcc-0x10ef8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void forceIncStrong(RefBase * this, void * id) */

void __thiscall android::RefBase::forceIncStrong(RefBase *this,void *id)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  weakref_impl *this_00;
  void *id_local;
  RefBase *this_local;
  int32_t status_1;
  int32_t prev_1;
  int32_t status;
  int32_t prev;
  int32_t c;
  weakref_impl *refs;
  
  this_00 = this->mRefs;
  weakref_type::incWeak((weakref_type *)this_00,id);
  weakref_impl::addStrongRef(this_00,id);
  DataMemoryBarrier(2,3);
  do {
    iVar1 = this_00->mStrong;
    do {
      iVar2 = this_00->mStrong;
      if (iVar2 != iVar1) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(this_00,0x10);
      if (bVar4) {
        this_00->mStrong = iVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  } while (iVar1 != iVar2);
  if (iVar1 != 0) {
    if (iVar1 != 0x10000000) {
      return;
    }
    DataMemoryBarrier(2,3);
    do {
      iVar1 = this_00->mStrong;
      do {
        iVar2 = this_00->mStrong;
        if (iVar2 != iVar1) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(this_00,0x10);
        if (bVar4) {
          this_00->mStrong = iVar1 + -0x10000000;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
    } while (iVar1 != iVar2);
  }
  (*this_00->mBase->_vptr_RefBase[2])(this_00->mBase);
  return;
}

