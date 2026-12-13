// 功能：功能未能确认；可见对 VectorImpl::size、VectorImpl::arrayImpl 的调用。
// rea decompile_all
// name: android::SortedVectorImpl::_indexOrderOf
// address: 0x10c634
// body: available
// range: 0x10c634-0x10c75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: ssize_t _indexOrderOf(SortedVectorImpl * this, void * item, size_t *
   order) */

ssize_t __thiscall
android::SortedVectorImpl::_indexOrderOf(SortedVectorImpl *this,void *item,size_t *order)

{
  long lVar1;
  int32_t iVar2;
  size_t sVar3;
  void *pvVar4;
  size_t *order_local;
  void *item_local;
  SortedVectorImpl *this_local;
  int c;
  void *curr;
  ssize_t mid;
  size_t s;
  void *a;
  ssize_t h;
  ssize_t l;
  ssize_t err;
  
  err = -2;
  l = 0;
  sVar3 = VectorImpl::size(&this->super_VectorImpl);
  h = sVar3 - 1;
  pvVar4 = VectorImpl::arrayImpl(&this->super_VectorImpl);
  sVar3 = VectorImpl::itemSize(&this->super_VectorImpl);
  do {
    if (h < l) {
LAB_0010c73c:
      if (order != (size_t *)0x0) {
        *order = l;
      }
      return err;
    }
    lVar1 = l + (h - l) / 2;
    iVar2 = (*(this->super_VectorImpl)._vptr_VectorImpl[0x10])
                      (this,(void *)((long)pvVar4 + lVar1 * sVar3),item);
    if (iVar2 == 0) {
      l = lVar1;
      err = lVar1;
      goto LAB_0010c73c;
    }
    if (iVar2 < 0) {
      l = lVar1 + 1;
    }
    else {
      h = lVar1 + -1;
    }
  } while( true );
}

