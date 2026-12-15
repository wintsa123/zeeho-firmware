// 功能：功能未能确认；可见对 _M_check_len、size 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
// address: 0x2a9410
// body: available
// range: 0x2a9410-0x2a95bb inclusive
// range: 0x2a9614-0x2a9623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_append
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  allocator *paVar1;
  ulong uVar2;
  long lVar3;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  
  if (param_1 != 0) {
    if ((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) < param_1) {
      uVar2 = _M_check_len(this,param_1,"vector::_M_default_append");
      lVar3 = size(this);
      puVar4 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this
                                   ,uVar2);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
                    /* try { // try from 002a94e4 to 002a9523 has its CatchHandler @ 002a95bc */
      __uninitialized_default_n_a<unsigned_char*,unsigned_long,unsigned_char>
                (puVar4 + lVar3,param_1,paVar1);
      puVar5 = *(uchar **)this;
      puVar6 = *(uchar **)(this + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      __uninitialized_move_if_noexcept_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                (puVar5,puVar6,puVar4,paVar1);
      puVar5 = *(uchar **)this;
      puVar6 = *(uchar **)(this + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      _Destroy<unsigned_char*,unsigned_char>(puVar5,puVar6,paVar1);
      _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
                 *(long *)(this + 0x10) - *(long *)this);
      *(uchar **)this = puVar4;
      *(uchar **)(this + 8) = puVar4 + lVar3 + param_1;
      *(uchar **)(this + 0x10) = puVar4 + uVar2;
    }
    else {
      puVar4 = *(uchar **)(this + 8);
      paVar1 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      puVar4 = __uninitialized_default_n_a<unsigned_char*,unsigned_long,unsigned_char>
                         (puVar4,param_1,paVar1);
      *(uchar **)(this + 8) = puVar4;
    }
  }
  return;
}

