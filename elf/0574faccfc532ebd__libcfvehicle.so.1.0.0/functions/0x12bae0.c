// 功能：VehicleInfoManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManagerService::onCPProperty
// address: 0x12bae0
// body: available
// range: 0x12bae0-0x12be5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012bc28) */
/* mmi::vehicle::VehicleInfoManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::vehicle::VehicleInfoManagerService::onCPProperty
          (VehicleInfoManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr *param_5)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  undefined8 local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
  a_Stack_20 [8];
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *pcStack_8;
  
  if (param_3 == 0x3000f004) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_30,param_5);
    local_10 = FUN_00127c88;
    pcStack_8 = (code *)&LAB_00127c38;
                    /* try { // try from 0012bdbc to 0012bdbf has its CatchHandler @ 0012bef4 */
    updateCachedDataAndNotify<cfcp_dash_trip_today_t,mmi::vehicle::VehicleInfoTodayTrip>
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_30,this + 0x10c,a_Stack_20,9);
    local_18 = local_28;
    if (local_10 != (code *)0x0) {
      (*local_10)(a_Stack_20,a_Stack_20,3);
      local_18 = local_28;
    }
  }
  else if (param_3 < 0x3000f005) {
    if (param_3 == 0x3000f002) {
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_30,param_5);
      local_10 = FUN_00127cc8;
      pcStack_8 = (code *)&LAB_00127cb8;
                    /* try { // try from 0012bd24 to 0012bd27 has its CatchHandler @ 0012bf1c */
      updateCachedDataAndNotify<cfcp_dash_maint_info,mmi::vehicle::VehicleInfoUpkeep>
                (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)&local_30,this + 0x11c,a_Stack_20,0xb);
      if (local_10 != (code *)0x0) {
        (*local_10)(a_Stack_20,a_Stack_20,3);
      }
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
      }
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr(a_Stack_20,param_5);
                    /* try { // try from 0012bd60 to 0012bd63 has its CatchHandler @ 0012bf18 */
      handleUpkeepData(this,a_Stack_20);
      if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        return;
      }
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
      return;
    }
    if (param_3 < 0x3000f003) {
      if (param_3 != 0x3000f000) {
        return;
      }
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_30,param_5);
      local_10 = FUN_00127b50;
      pcStack_8 = FUN_001281e8;
                    /* try { // try from 0012bbd4 to 0012bbd7 has its CatchHandler @ 0012be60 */
      updateCachedDataAndNotify<cfcp_dash_bms_info_t,mmi::vehicle::VehicleInfoBms>
                (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                       *)&local_30,this + 0xd8,a_Stack_20,1);
      local_18 = local_28;
      if (local_10 != (code *)0x0) {
        (*local_10)(a_Stack_20,a_Stack_20,3);
        local_18 = local_28;
      }
    }
    else {
      local_30 = *(undefined8 *)param_5;
      local_28 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_5 + 8);
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        p_Var1 = local_28 + 8;
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar3) {
            *(int *)p_Var1 = *(int *)p_Var1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      local_10 = FUN_00127b80;
      pcStack_8 = (code *)&LAB_00128258;
                    /* try { // try from 0012bc60 to 0012bc63 has its CatchHandler @ 0012beac */
      updateCachedDataAndNotify<cfcp_dash_trip_info_t,mmi::vehicle::VehicleInfoTrip>
                (this,&local_30,this + 0xe4,a_Stack_20,2);
      local_18 = local_28;
      if (local_10 != (code *)0x0) {
        (*local_10)(a_Stack_20,a_Stack_20,3);
        local_18 = local_28;
      }
    }
  }
  else if (param_3 == 0x3000f006) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_30,param_5);
    local_10 = FUN_00127c08;
    pcStack_8 = (code *)&LAB_00127be0;
                    /* try { // try from 0012be1c to 0012be1f has its CatchHandler @ 0012bed0 */
    updateCachedDataAndNotify<cfcp_dash_power_consumption_info_t,mmi::vehicle::VehicleInfoPowerConsumption>
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_30,this + 0xfc,a_Stack_20,8);
    local_18 = local_28;
    if (local_10 != (code *)0x0) {
      (*local_10)(a_Stack_20,a_Stack_20,3);
      local_18 = local_28;
    }
  }
  else if (param_3 < 0x3000f006) {
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_30,param_5);
    local_10 = FUN_00127bb0;
    pcStack_8 = (code *)&LAB_001282a8;
                    /* try { // try from 0012bcc0 to 0012bcc3 has its CatchHandler @ 0012bf3c */
    updateCachedDataAndNotify<cfcp_dash_trip1_info_t,mmi::vehicle::VehicleInfoTrip1>
              (this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                     *)&local_30,this + 0xf0,a_Stack_20,10);
    local_18 = local_28;
    if (local_10 != (code *)0x0) {
      (*local_10)(a_Stack_20,a_Stack_20,3);
      local_18 = local_28;
    }
  }
  else {
    if (param_3 != 0x3000f050) {
      return;
    }
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr(a_Stack_20,param_5);
                    /* try { // try from 0012bb48 to 0012bb4b has its CatchHandler @ 0012be94 */
    handleVehRecogSts(this,a_Stack_20);
  }
  if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    return;
  }
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  return;
}

