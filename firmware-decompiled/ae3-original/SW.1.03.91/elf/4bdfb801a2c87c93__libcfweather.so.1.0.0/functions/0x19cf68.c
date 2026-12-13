// 功能：WeatherManagerService：处理 GetWeatherSuccess 事件。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::onGetWeatherSuccess
// address: 0x19cf68
// body: available
// range: 0x19cf68-0x19d143 inclusive
// range: 0x19d184-0x19d193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::onGetWeatherSuccess(std::shared_ptr<mmi::weather::WeatherInfo>)
    */

void __thiscall
mmi::weather::WeatherManagerService::onGetWeatherSuccess
          (WeatherManagerService *this,
          __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  undefined *puVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  WeatherInfo *pWVar5;
  WeatherInfoSerializer *this_00;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  vector avStack_40 [24];
  unique_lock<std::shared_mutex> auStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  char local_1;
  
  puVar1 = PTR_s_Weather_001fcdb8;
  lVar3 = std::__shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(param_2);
  uVar4 = std::__cxx11::string::c_str((string *)(lVar3 + 0x28));
  lVar3 = std::__shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(param_2);
  _mmi_vlog(6,puVar1,0x304,"onGetWeatherSuccess weather=%s, temperature=%u",uVar4,
            *(undefined4 *)(lVar3 + 4));
  local_1 = '\0';
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_28,(shared_mutex *)(this + 200));
  pWVar5 = (WeatherInfo *)
           std::
           __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator*(param_2);
  cVar2 = WeatherInfo::operator==((WeatherInfo *)(this + 0x100),pWVar5);
  puVar1 = PTR_s_Weather_001fcdb8;
  if (cVar2 != '\x01') {
    local_1 = '\x01';
    lVar3 = std::
            __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_2);
    uVar4 = std::__cxx11::string::c_str((string *)(lVar3 + 8));
    lVar3 = std::
            __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_2);
                    /* try { // try from 0019d064 to 0019d07f has its CatchHandler @ 0019d144 */
    _mmi_vlog(6,puVar1,0x30b,"onGetWeatherSuccess notify weather=%s, temperature=%u",uVar4,
              *(undefined4 *)(lVar3 + 4));
    pWVar5 = (WeatherInfo *)
             std::
             __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator*(param_2);
    WeatherInfo::operator=((WeatherInfo *)(this + 0x100),pWVar5);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_28);
  _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x310,"onGetWeatherSuccess notify=%d",local_1 != '\0');
  if (local_1 != '\0') {
    this_00 = (WeatherInfoSerializer *)
              std::
              __shared_ptr_access<mmi::weather::WeatherInfo,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator*(param_2);
    WeatherInfoSerializer::serialize(this_00,(WeatherInfo *)this_00);
                    /* try { // try from 0019d100 to 0019d103 has its CatchHandler @ 0019d170 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,asStack_50);
                    /* try { // try from 0019d124 to 0019d127 has its CatchHandler @ 0019d158 */
    mmi::utils::BaseService::notifyClients(this,1,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_40);
  }
  return;
}

