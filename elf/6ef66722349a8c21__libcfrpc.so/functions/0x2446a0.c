// 功能：功能未能确认；可见对 capacity、_M_get_Tp_allocator 的调用。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// address: 0x2446a0
// body: available
// range: 0x2446a0-0x244857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00244814 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_assign_aux<__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > > >(__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::
     _M_assign_aux<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,undefined8 param_2,
               undefined8 param_3)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  allocator *paVar2;
  ulong uVar3;
  undefined8 uVar4;
  uchar *puVar5;
  undefined8 uVar6;
  uchar *puVar7;
  undefined8 local_18;
  uchar *local_10;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_8;
  
  local_8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            distance<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (param_2,param_3);
  pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)capacity(param_1);
  if (pvVar1 < local_8) {
    local_10 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         (pvVar1,local_8,param_2,param_3);
    puVar5 = *(uchar **)param_1;
    puVar7 = *(uchar **)(param_1 + 8);
    paVar2 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    _Destroy<unsigned_char*,unsigned_char>(puVar5,puVar7,paVar2);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1,
               *(uchar **)param_1,*(long *)(param_1 + 0x10) - *(long *)param_1);
    *(uchar **)param_1 = local_10;
    *(vector<unsigned_char,std::allocator<unsigned_char>> **)(param_1 + 8) =
         local_8 + *(long *)param_1;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
  }
  else {
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)size(param_1);
    if (pvVar1 < local_8) {
      local_18 = param_2;
      uVar3 = size(param_1);
      advance<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_long>
                ((__normal_iterator *)&local_18,uVar3);
      copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                (*(undefined8 *)param_1,local_18,*(undefined8 *)param_1);
      uVar6 = *(undefined8 *)(param_1 + 8);
      uVar4 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                        ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      puVar5 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                         (uVar4,param_3,uVar6,uVar4);
      *(uchar **)(param_1 + 8) = puVar5;
    }
    else {
      puVar5 = copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                         (*(undefined8 *)param_1,param_3,*(undefined8 *)param_1);
      _M_erase_at_end(param_1,puVar5);
    }
  }
  return;
}

