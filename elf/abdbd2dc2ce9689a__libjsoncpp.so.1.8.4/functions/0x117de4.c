// 功能：deque：调整元素数量。
// rea decompile_all
// name: std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::resize
// address: 0x117de4
// body: available
// range: 0x117de4-0x117f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::resize(unsigned long) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::resize
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ulong param_1)

{
  ulong uVar1;
  _Deque_iterator *p_Var2;
  _Deque_iterator *p_Var3;
  ulong uVar4;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_e0 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_c0 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_a0 [32];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_80 [32];
  undefined8 *local_60 [4];
  _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
  a_Stack_40 [32];
  undefined8 *local_20 [2];
  undefined8 *local_10;
  long local_8;
  
  p_Var3 = (_Deque_iterator *)(this + 0x30);
  uVar1 = operator-(p_Var3,(_Deque_iterator *)(this + 0x10));
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    uVar4 = (*(long *)(this + 0x40) - *(long *)(this + 0x30) >> 6) - 1;
    if (uVar4 < uVar1) {
      _M_new_elements_at_back(this,uVar1 - uVar4);
    }
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                       *)local_20,p_Var3);
    p_Var2 = (_Deque_iterator *)
             _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
             ::operator+=((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                           *)local_20,uVar1);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                       *)&local_100,p_Var2);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_e0,p_Var3);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_c0,(_Deque_iterator *)&local_100);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_a0,(_Deque_iterator *)a_Stack_e0);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_80,(_Deque_iterator *)a_Stack_c0);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_40,(_Deque_iterator *)a_Stack_a0);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                       *)local_60,(_Deque_iterator *)a_Stack_80);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                       *)local_20,(_Deque_iterator *)a_Stack_40);
    while (local_20[0] != local_60[0]) {
      if (local_20[0] != (undefined8 *)0x0) {
        local_20[0][2] = 0;
        local_20[0][3] = 0;
        *local_20[0] = 0;
        local_20[0][1] = 0;
        local_20[0][3] = local_20[0] + 5;
        local_20[0][4] = 0;
        local_20[0][5] = 0;
        local_20[0][6] = 0;
        local_20[0][7] = 0;
      }
      local_20[0] = local_20[0] + 8;
      if (local_20[0] == local_10) {
        local_20[0] = *(undefined8 **)(local_8 + 8);
        local_10 = local_20[0] + 0x40;
        local_8 = local_8 + 8;
      }
    }
    *(undefined8 *)(this + 0x30) = local_100;
    *(undefined8 *)(this + 0x38) = uStack_f8;
    *(undefined8 *)(this + 0x40) = local_f0;
    *(undefined8 *)(this + 0x48) = uStack_e8;
  }
  else if (param_1 < uVar1) {
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                       *)local_20,(_Deque_iterator *)(this + 0x10));
    p_Var3 = (_Deque_iterator *)
             _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
             ::operator+=((_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
                           *)local_20,param_1);
    _Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
    ::_Deque_iterator(a_Stack_40,p_Var3);
    _M_erase_at_end(this,a_Stack_40);
  }
  return;
}

