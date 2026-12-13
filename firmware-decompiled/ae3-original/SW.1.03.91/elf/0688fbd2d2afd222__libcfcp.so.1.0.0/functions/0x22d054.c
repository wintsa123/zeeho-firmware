// 功能：CpMcuHandler：写入 数据。
// rea decompile_all
// name: mmi::cp::CpMcuHandler::writeData
// address: 0x22d054
// body: available
// range: 0x22d054-0x22d3c3 inclusive
// range: 0x22d3e8-0x22d3f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpMcuHandler::writeData(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned int) */

undefined8 __thiscall
mmi::cp::CpMcuHandler::writeData
          (CpMcuHandler *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3,undefined4 param_4)

{
  int __fd;
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined8 uVar7;
  int local_bc;
  CpMcuHandler *local_b8 [2];
  undefined8 local_a8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [30];
  ushort local_82;
  shared_lock<std::shared_mutex> asStack_80 [20];
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  int local_c;
  long local_8;
  
  local_bc = param_1;
  local_b8[0] = this;
  bVar2 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  }
  else {
    local_8 = 0;
  }
  local_c = 0;
  local_6c = 0;
  if (local_bc == 0x7fffffff) {
    local_a8 = std::chrono::_V2::steady_clock::now();
    local_60 = std::chrono::operator-((time_point *)&local_a8,(time_point *)(local_b8[0] + 0x1e8));
    local_68 = std::chrono::
               duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                         ((duration *)&local_60);
    local_18 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                         ((duration<long,std::ratio<1l,1000l>> *)&local_68);
    if (1999 < local_18) {
      _mmi_vlog(6,PTR_s_CpMcu_0027f3d0,0xbc,"write pid:0x%x, aid:0x%x, size:%zu, flag:%x",local_bc,
                local_6c,local_8,param_4);
      *(undefined8 *)(local_b8[0] + 0x1e8) = local_a8;
    }
  }
  else {
    _mmi_vlog(6,PTR_s_CpMcu_0027f3d0,0xc0,"write pid:0x%x, aid:0x%x, size:%zu, flag:%x",local_bc,0,
              local_8,param_4);
  }
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_80,(shared_mutex *)(local_b8[0] + 0xf8));
  if (*(int *)(local_b8[0] + 0x130) < 0) {
                    /* try { // try from 0022d1c8 to 0022d1cb has its CatchHandler @ 0022d3d4 */
    _mmi_vlog(3,PTR_s_CpMcu_0027f3d0,0xc5,"Failed to write data, device is not opened");
    uVar7 = 0xfffffffb;
  }
  else {
    local_82 = (short)local_8 + 10;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a0);
                    /* try { // try from 0022d1fc to 0022d39f has its CatchHandler @ 0022d3c4 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve(avStack_a0,(ulong)local_82);
    local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a0);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_58,(__normal_iterator *)&local_50);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
              (avStack_a0,local_58,&local_82,asStack_80);
    local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a0);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_48,(__normal_iterator *)&local_40);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
              (avStack_a0,local_48,&local_bc,local_b8);
    local_30 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a0);
    __gnu_cxx::
    __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
    ::__normal_iterator<unsigned_char*>
              ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                *)&local_38,(__normal_iterator *)&local_30);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
              (avStack_a0,local_38,&local_6c,&local_68);
    if (local_8 != 0) {
      local_20 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a0);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_28,(__normal_iterator *)&local_20);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar4);
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                (avStack_a0,local_28,uVar7,uVar5);
    }
    __fd = *(int *)(local_b8[0] + 0x130);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_a0);
    local_c = ioctl(__fd,0x4544,uVar7);
    if (local_c < 0) {
      cVar3 = AbsCpChannelHandler::getEnableExceptionLog((AbsCpChannelHandler *)local_b8[0]);
      if (cVar3 != '\0') {
        AbsCpChannelHandler::notifyChannelWriteError((AbsCpChannelHandler *)local_b8[0],2);
        AbsCpChannelHandler::setEnableExceptionLog((AbsCpChannelHandler *)local_b8[0],false);
      }
      puVar1 = PTR_s_CpMcu_0027f3d0;
      piVar6 = __errno_location();
      _mmi_vlog(3,puVar1,0xf4,"ioctl failed, ret=%d, errno=%d",local_c,*piVar6);
      uVar7 = 0xfffffffb;
    }
    else {
      uVar7 = 0;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_80);
  return uVar7;
}

