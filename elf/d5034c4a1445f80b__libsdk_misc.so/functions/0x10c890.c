// 功能：功能未能确认；可见对 VectorImpl::isEmpty、VectorImpl::size 的调用。
// rea decompile_all
// name: android::SortedVectorImpl::merge
// address: 0x10c890
// body: available
// range: 0x10c890-0x10c9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: ssize_t merge(SortedVectorImpl * this, SortedVectorImpl * vector) */

ssize_t __thiscall android::SortedVectorImpl::merge(SortedVectorImpl *this,SortedVectorImpl *vector)

{
  bool bVar1;
  int32_t iVar2;
  size_t sVar3;
  void *pvVar4;
  void *pvVar5;
  _func_int32_t_varargs *p_Var6;
  SortedVectorImpl *vector_local;
  SortedVectorImpl *this_local;
  ssize_t err;
  
  err = 0;
  bVar1 = VectorImpl::isEmpty(&vector->super_VectorImpl);
  if (!bVar1) {
    p_Var6 = (this->super_VectorImpl)._vptr_VectorImpl[0x10];
    sVar3 = VectorImpl::size(&vector->super_VectorImpl);
    pvVar4 = VectorImpl::itemLocation(&vector->super_VectorImpl,sVar3 - 1);
    pvVar5 = VectorImpl::arrayImpl(&this->super_VectorImpl);
    iVar2 = (*p_Var6)(this,pvVar4,pvVar5);
    if (iVar2 < 1) {
      err = VectorImpl::insertVectorAt(&this->super_VectorImpl,&vector->super_VectorImpl,0);
    }
    else {
      p_Var6 = (this->super_VectorImpl)._vptr_VectorImpl[0x10];
      pvVar4 = VectorImpl::arrayImpl(&vector->super_VectorImpl);
      sVar3 = VectorImpl::size(&this->super_VectorImpl);
      pvVar5 = VectorImpl::itemLocation(&this->super_VectorImpl,sVar3 - 1);
      iVar2 = (*p_Var6)(this,pvVar4,pvVar5);
      if (iVar2 < 0) {
        err = merge(this,&vector->super_VectorImpl);
      }
      else {
        err = VectorImpl::appendVector(&this->super_VectorImpl,&vector->super_VectorImpl);
      }
    }
  }
  return err;
}

