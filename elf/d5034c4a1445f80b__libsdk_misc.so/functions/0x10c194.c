// 功能：功能未能确认；可见对 capacity、max 的调用。
// rea decompile_all
// name: android::VectorImpl::_shrink
// address: 0x10c194
// body: available
// range: 0x10c194-0x10c423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void _shrink(VectorImpl * this, size_t where, size_t amount) */

void __thiscall android::VectorImpl::_shrink(VectorImpl *this,size_t where,size_t amount)

{
  size_t sVar1;
  size_t sVar2;
  SharedBuffer *pSVar3;
  void *pvVar4;
  void *pvVar5;
  size_t amount_local;
  size_t where_local;
  VectorImpl *this_local;
  void *dest;
  void *from;
  void *array;
  SharedBuffer *sb_1;
  SharedBuffer *sb;
  SharedBuffer *cur_sb;
  size_t new_capacity;
  void *from_1;
  void *to;
  void *array_1;
  size_t new_size;
  
  if (this->mStorage != (void *)0x0) {
    sVar1 = this->mCount - amount;
    sVar2 = capacity(this);
    if (sVar1 * 3 < sVar2) {
      sVar2 = max(4,sVar1 * 2);
      if (((where == sVar1) && ((this->mFlags & 4) != 0)) && ((this->mFlags & 2) != 0)) {
        pSVar3 = SharedBuffer::bufferFromData(this->mStorage);
        pSVar3 = SharedBuffer::editResize(pSVar3,this->mItemSize * sVar2);
        pvVar4 = SharedBuffer::data(pSVar3);
        this->mStorage = pvVar4;
      }
      else {
        pSVar3 = SharedBuffer::alloc(this->mItemSize * sVar2);
        if (pSVar3 != (SharedBuffer *)0x0) {
          pvVar4 = SharedBuffer::data(pSVar3);
          if (where != 0) {
            _do_copy(this,pvVar4,this->mStorage,where);
          }
          if (where != sVar1) {
            _do_copy(this,(void *)((long)pvVar4 + this->mItemSize * where),
                     (void *)((long)this->mStorage + (where + amount) * this->mItemSize),
                     sVar1 - where);
          }
          release_storage(this);
          this->mStorage = pvVar4;
        }
      }
    }
    else {
      pvVar5 = editArrayImpl(this);
      pvVar4 = (void *)((long)pvVar5 + this->mItemSize * where);
      _do_destroy(this,pvVar4,amount);
      if (where != sVar1) {
        _do_move_backward(this,pvVar4,(void *)((long)pvVar5 + (where + amount) * this->mItemSize),
                          sVar1 - where);
      }
    }
    this->mCount = sVar1;
  }
  return;
}

