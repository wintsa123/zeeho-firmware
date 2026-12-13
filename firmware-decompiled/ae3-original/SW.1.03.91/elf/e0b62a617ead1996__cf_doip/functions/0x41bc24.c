// 功能：功能未能确认；可见对 capacity、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char_const*>
// address: 0x41bc24
// body: available
// range: 0x41bc24-0x41bddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_assign_aux<unsigned char
   const*>(unsigned char const*, unsigned char const*, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char_const*>
               (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,uchar *param_2,
               uchar *param_3)

{
  ulong uVar1;
  allocator *paVar2;
  uchar *puVar3;
  uchar *puVar4;
  uchar *local_18;
  uchar *local_10;
  ulong local_8;
  
  local_8 = distance<unsigned_char_const*>(param_2,param_3);
  uVar1 = capacity(param_1);
  if (uVar1 < local_8) {
    local_10 = _M_allocate_and_copy<unsigned_char_const*>(param_1,local_8,param_2,param_3);
    puVar3 = *(uchar **)param_1;
    puVar4 = *(uchar **)(param_1 + 8);
    paVar2 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    _Destroy<unsigned_char*,unsigned_char>(puVar3,puVar4,paVar2);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1,
               *(uchar **)param_1,*(long *)(param_1 + 0x10) - *(long *)param_1);
    *(uchar **)param_1 = local_10;
    *(ulong *)(param_1 + 8) = *(long *)param_1 + local_8;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  }
  else {
    uVar1 = size(param_1);
    if (uVar1 < local_8) {
      local_18 = param_2;
      uVar1 = size(param_1);
      advance<unsigned_char_const*,unsigned_long>(&local_18,uVar1);
      copy<unsigned_char_const*,unsigned_char*>(param_2,local_18,*(uchar **)param_1);
      puVar3 = local_18;
      puVar4 = *(uchar **)(param_1 + 8);
      paVar2 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      puVar3 = __uninitialized_copy_a<unsigned_char_const*,unsigned_char*,unsigned_char>
                         (puVar3,param_3,puVar4,paVar2);
      *(uchar **)(param_1 + 8) = puVar3;
    }
    else {
      puVar3 = copy<unsigned_char_const*,unsigned_char*>(param_2,param_3,*(uchar **)param_1);
      _M_erase_at_end(param_1,puVar3);
    }
  }
  return;
}

