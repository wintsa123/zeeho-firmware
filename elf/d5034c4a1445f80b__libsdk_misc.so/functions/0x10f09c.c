// 功能：功能未能确认；可见对 weakref_impl::removeWeakRef、DataMemoryBarrier 的调用。
// rea decompile_all
// name: android::RefBase::weakref_type::decWeak
// address: 0x10f09c
// body: available
// range: 0x10f09c-0x10f28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void decWeak(weakref_type * this, void * id) */

void __thiscall android::RefBase::weakref_type::decWeak(weakref_type *this,void *id)

{
  weakref_type *pwVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  void *id_local;
  weakref_type *this_local;
  int32_t status;
  int32_t prev;
  int32_t c;
  weakref_impl *impl;
  
  weakref_impl::removeWeakRef((weakref_impl *)this,id);
  pwVar1 = this + 4;
  DataMemoryBarrier(2,3);
  do {
    iVar2 = *(int *)pwVar1;
    do {
      iVar3 = *(int *)pwVar1;
      if (iVar3 != iVar2) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pwVar1,0x10);
      if (bVar5) {
        *(int *)pwVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 == iVar3) {
      if (iVar2 == 1) {
        if ((*(uint *)(this + 0x10) & 1) == 0) {
          if (*(int *)this == 0x10000000) {
            if (*(long *)(this + 8) != 0) {
              (**(code **)(**(long **)(this + 8) + 8))(*(undefined8 *)(this + 8));
            }
          }
          else {
            operator_delete(this,0x18);
          }
        }
        else {
          (**(code **)(**(long **)(this + 8) + 0x28))(*(undefined8 *)(this + 8),id);
          if (((*(uint *)(this + 0x10) & 1) == 1) && (*(long *)(this + 8) != 0)) {
            (**(code **)(**(long **)(this + 8) + 8))(*(undefined8 *)(this + 8));
          }
        }
      }
      return;
    }
  } while( true );
}

