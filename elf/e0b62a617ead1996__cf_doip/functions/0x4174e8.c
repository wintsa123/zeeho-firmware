// 功能：功能未能确认；可见对 empty、data 的调用。
// rea decompile_all
// name: FUN_004174e8
// address: 0x4174e8
// body: available
// range: 0x4174e8-0x4178bb inclusive
// range: 0x41790c-0x41791b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004174e8(long param_1,
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar9;
  undefined8 uVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_70 [24];
  allocator<unsigned_char> aaStack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  allocator<unsigned_char> aaStack_20 [4];
  ushort local_1c;
  byte local_19;
  byte *local_18;
  int local_c;
  int *local_8;
  
  bVar6 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (!bVar6) {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    cVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar9);
    if (cVar7 == '\0') {
      bVar6 = false;
      goto LAB_0041753c;
    }
  }
  bVar6 = true;
LAB_0041753c:
  if (bVar6) {
    _mmi_vlog(4,&LAB_00426c58,0x241,"485 data is null");
  }
  else {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    FUN_00415d28(param_1,"485 recv",uVar10,uVar8);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    local_8 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    local_c = *local_8;
    local_18 = (byte *)(local_8 + 1);
    if (local_c == 0x794) {
      local_1c = CONCAT11(*(undefined1 *)((long)local_8 + 7),(char)local_8[2]);
      _mmi_vlog(4,&LAB_00426c58,0x252,"485 length : %u",local_1c);
      if (local_1c == 0) {
        _mmi_vlog(4,&LAB_00426c58,0x255,"485 length invalid: %u",0);
      }
      else {
        pbVar1 = local_18 + 5;
        pbVar3 = local_18 + (ulong)local_1c + 5;
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 004176a8 to 004176ab has its CatchHandler @ 004178bc */
        FUN_0041a7c0(avStack_70,pbVar1,pbVar3,aaStack_58);
        std::allocator<unsigned_char>::~allocator(aaStack_58);
        local_48 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_70);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_50,(__normal_iterator *)&local_48);
                    /* try { // try from 004176e0 to 004177ab has its CatchHandler @ 004178d0 */
        FUN_0041a820(avStack_70,local_50,local_18 + 2);
        local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_70);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_40,(__normal_iterator *)&local_38);
        FUN_0041a820(avStack_70,local_40,local_18 + 1);
        local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_70);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_30,(__normal_iterator *)&local_28);
        FUN_0041a820(avStack_70,local_30,local_18);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_70);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_70);
        FUN_00415d28(param_1,"485 Frame Complete:",uVar10,uVar8);
        uVar4 = *(undefined2 *)(param_1 + 0xf8);
        uVar5 = *(undefined2 *)(param_1 + 0xfa);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_70);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_70);
        FUN_00416e40(param_1,uVar4,uVar5,uVar10,uVar8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_70);
      }
    }
    else {
      local_19 = *local_18;
      if (local_19 == 0) {
        _mmi_vlog(4,&LAB_00426c58,0x266,"485 length invalid: %u",0);
      }
      else {
        lVar2 = (long)local_8 + 5;
        pbVar1 = local_18 + (ulong)local_19 + 1;
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00417834 to 00417837 has its CatchHandler @ 004178e4 */
        FUN_0041a7c0(avStack_88,lVar2,pbVar1,aaStack_20);
        std::allocator<unsigned_char>::~allocator(aaStack_20);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_88);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_88);
                    /* try { // try from 00417870 to 004178af has its CatchHandler @ 004178f8 */
        FUN_00415d28(param_1,"485 Frame Complete:",uVar10,uVar8);
        uVar4 = *(undefined2 *)(param_1 + 0xf8);
        uVar5 = *(undefined2 *)(param_1 + 0xfa);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_88);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_88);
        FUN_00416e40(param_1,uVar4,uVar5,uVar10,uVar8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
      }
    }
  }
  return;
}

