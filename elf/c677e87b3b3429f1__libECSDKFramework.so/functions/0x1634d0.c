// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
// address: 0x1634d0
// body: available
// range: 0x1634d0-0x1635f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  void *__dest;
  long lVar4;
  ulong __n;
  void *__src;
  
  if (param_1 != (vector *)this) {
    pvVar1 = *(void **)this;
    lVar4 = *(long *)(param_1 + 8);
    __src = *(void **)param_1;
    __n = lVar4 - (long)__src;
    if ((ulong)(*(long *)(this + 0x10) - (long)pvVar1) < __n) {
      pvVar1 = operator_new(__n);
      if (__n != 0) {
        memcpy(pvVar1,__src,__n);
      }
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(void **)this = pvVar1;
      *(ulong *)(this + 0x10) = (long)pvVar1 + __n;
      *(ulong *)(this + 8) = (long)pvVar1 + __n;
    }
    else {
      __dest = *(void **)(this + 8);
      sVar3 = (long)__dest - (long)pvVar1;
      if (sVar3 < __n) {
        lVar2 = 0;
        if (sVar3 != 0) {
          memmove(pvVar1,__src,sVar3);
          pvVar1 = *(void **)this;
          __dest = *(void **)(this + 8);
          __src = *(void **)param_1;
          lVar4 = *(long *)(param_1 + 8);
          lVar2 = (long)__dest - (long)pvVar1;
        }
        sVar3 = lVar4 - ((long)__src + lVar2);
        if (sVar3 != 0) {
          memmove(__dest,(void *)((long)__src + lVar2),sVar3);
          pvVar1 = *(void **)this;
        }
        *(ulong *)(this + 8) = (long)pvVar1 + __n;
      }
      else {
        if (__n != 0) {
          memmove(pvVar1,__src,__n);
          pvVar1 = (void *)(*(long *)this + __n);
        }
        *(void **)(this + 8) = pvVar1;
      }
    }
  }
  return this;
}

