// 功能：功能未能确认；可见对 size、arrayImpl 的调用。
// rea decompile_all
// name: android::VectorImpl::sort
// address: 0x10b744
// body: available
// range: 0x10b744-0x10b9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t sort(VectorImpl * this, compar_r_t cmp, void * state) */

status_t __thiscall android::VectorImpl::sort(VectorImpl *this,compar_r_t cmp,void *state)

{
  void *pvVar1;
  bool bVar2;
  int32_t iVar3;
  size_t sVar4;
  void *state_local;
  compar_r_t cmp_local;
  VectorImpl *this_local;
  ssize_t j;
  ssize_t i;
  ssize_t count;
  void *next;
  void *curr;
  void *item;
  void *temp;
  void *array;
  
  sVar4 = size(this);
  if (1 < (long)sVar4) {
    array = arrayImpl(this);
    temp = (void *)0x0;
    for (i = 1; i < (long)sVar4; i = i + 1) {
      item = (void *)((long)array + this->mItemSize * i);
      curr = (void *)((long)array + this->mItemSize * (i + -1));
      iVar3 = (*cmp)(curr,item,state);
      if (0 < iVar3) {
        if (temp == (void *)0x0) {
          array = editArrayImpl(this);
          if (array == (void *)0x0) {
            return -0xc;
          }
          temp = malloc(this->mItemSize);
          if (temp == (void *)0x0) {
            return -0xc;
          }
          item = (void *)((long)array + this->mItemSize * i);
          curr = (void *)((long)array + this->mItemSize * (i + -1));
        }
        else {
          _do_destroy(this,temp,1);
        }
        _do_copy(this,temp,item,1);
        j = i + -1;
        next = (void *)((long)array + this->mItemSize * i);
        pvVar1 = curr;
        do {
          curr = pvVar1;
          _do_destroy(this,next,1);
          _do_copy(this,next,curr,1);
          next = curr;
          j = j + -1;
          pvVar1 = (void *)((long)array + this->mItemSize * j);
          if ((j < 0) || (iVar3 = (*cmp)(pvVar1,temp,state), iVar3 < 1)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
        } while (bVar2);
        _do_destroy(this,curr,1);
        _do_copy(this,curr,temp,1);
      }
    }
    if (temp != (void *)0x0) {
      _do_destroy(this,temp,1);
      free(temp);
    }
  }
  return 0;
}

