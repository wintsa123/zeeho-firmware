// 功能：功能未能确认；可见对 incWeak、DataMemoryBarrier 的调用。
// rea decompile_all
// name: android::RefBase::weakref_type::attemptIncStrong
// address: 0x10f28c
// body: available
// range: 0x10f28c-0x10f64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool attemptIncStrong(weakref_type * this, void * id) */

bool __thiscall android::RefBase::weakref_type::attemptIncStrong(weakref_type *this,void *id)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  void *id_local;
  weakref_type *this_local;
  int32_t status_1;
  int32_t prev_1;
  int32_t status;
  int32_t prev;
  weakref_impl *impl;
  bool allow;
  int32_t curCount;
  
  incWeak(this,id);
  curCount = *(int32_t *)this;
  while ((0 < curCount && (curCount != 0x10000000))) {
    DataMemoryBarrier(2,3);
    do {
      iVar1 = *(int *)this;
      if (iVar1 != curCount) break;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(this,0x10);
      if (bVar3) {
        *(int32_t *)this = curCount + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (curCount == iVar1) break;
    curCount = *(int32_t *)this;
  }
  if ((curCount < 1) || (curCount == 0x10000000)) {
    if (curCount == 0x10000000) {
      if (((*(uint *)(this + 0x10) & 1) == 1) &&
         (cVar4 = (**(code **)(**(long **)(this + 8) + 0x20))(*(undefined8 *)(this + 8),1,id),
         cVar4 == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    else if (((*(uint *)(this + 0x10) & 1) == 1) &&
            (cVar4 = (**(code **)(**(long **)(this + 8) + 0x20))(*(undefined8 *)(this + 8),1,id),
            cVar4 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) {
      decWeak(this,id);
      return false;
    }
    DataMemoryBarrier(2,3);
    do {
      curCount = *(int32_t *)this;
      do {
        iVar1 = *(int *)this;
        if (iVar1 != curCount) break;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(this,0x10);
        if (bVar3) {
          *(int32_t *)this = curCount + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    } while (curCount != iVar1);
    if ((0 < curCount) && (curCount < 0x10000000)) {
      (**(code **)(**(long **)(this + 8) + 0x18))(*(undefined8 *)(this + 8),id);
    }
  }
  weakref_impl::addStrongRef((weakref_impl *)this,id);
  if (curCount == 0x10000000) {
    DataMemoryBarrier(2,3);
    do {
      iVar1 = *(int *)this;
      do {
        iVar2 = *(int *)this;
        if (iVar2 != iVar1) break;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(this,0x10);
        if (bVar3) {
          *(int *)this = iVar1 + -0x10000000;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
    } while (iVar1 != iVar2);
    (**(code **)(**(long **)(this + 8) + 0x10))(*(undefined8 *)(this + 8));
  }
  return true;
}

