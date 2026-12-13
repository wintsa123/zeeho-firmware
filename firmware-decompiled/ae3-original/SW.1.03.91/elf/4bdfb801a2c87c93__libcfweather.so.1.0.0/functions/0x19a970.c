// 功能：WeatherManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::onCPProperty
// address: 0x19a970
// body: available
// range: 0x19a970-0x19ac77 inclusive
// range: 0x19ad2c-0x19ad37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::weather::WeatherManagerService::onCPProperty
          (WeatherManagerService *this,undefined8 param_2,int param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  Message *pMVar6;
  string *psVar7;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_e8 [16];
  undefined1 local_d8 [8];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d0 [16];
  shared_ptr<mmi::weather::LocationInfo> asStack_c0 [16];
  LocationInfo aLStack_b0 [24];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_70 [16];
  shared_ptr<mmi::utils::Message> asStack_60 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<mmi::utils::Message> asStack_18 [16];
  mmicp_vcdm_sync_location_t *local_8;
  
  puVar1 = PTR_s_Weather_001fcdb8;
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  _mmi_vlog(6,puVar1,0x1dd,"onCPProperty: pid=0x%x, data.size=%zu",param_3,uVar5);
  if (param_3 == 0x24000138) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,param_5);
                    /* try { // try from 0019ab88 to 0019ab8b has its CatchHandler @ 0019acd4 */
    iVar2 = parseDisasterAlarm(asStack_50,local_d8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
    if (iVar2 == 0) {
      std::make_shared<mmi::utils::Message>();
      uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_e8);
                    /* try { // try from 0019abe8 to 0019abeb has its CatchHandler @ 0019ad18 */
      mmi::utils::Message::setWhat(uVar3);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_e8);
      std::allocator<char>::allocator();
                    /* try { // try from 0019ac10 to 0019ac13 has its CatchHandler @ 0019acf8 */
      std::__cxx11::string::string(asStack_40,"code",aaStack_20);
                    /* try { // try from 0019ac28 to 0019ac2b has its CatchHandler @ 0019ace8 */
      mmi::utils::Message::setInt32(psVar7,(int)asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_18,a_Stack_e8);
                    /* try { // try from 0019ac5c to 0019ac5f has its CatchHandler @ 0019ad08 */
      mmi::utils::BaseService::postMsg(this,asStack_18,0);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_18);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_e8);
    }
    else {
      _mmi_vlog(3,PTR_s_Weather_001fcdb8,500,"Failed to parse disaster alarm ");
    }
  }
  else if (param_3 == -0x1fffffee) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_8 = (mmicp_vcdm_sync_location_t *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    _mmi_vlog(*(undefined8 *)local_8,*(undefined8 *)(local_8 + 8),*(undefined8 *)(local_8 + 0x10),6,
              PTR_s_Weather_001fcdb8,0x1e3,
              "onCPProperty: raw latitude=%f, longitude=%f, altitude=%f");
    iVar2 = parseLocationInfo(local_8,aLStack_b0);
    if (iVar2 == 0) {
      saveLocationToStorage(this,aLStack_b0);
      std::make_shared<mmi::weather::LocationInfo,mmi::weather::LocationInfo&>(aLStack_b0);
                    /* try { // try from 0019aab8 to 0019aabb has its CatchHandler @ 0019acc0 */
      std::make_shared<mmi::utils::Message>();
      uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_d0);
                    /* try { // try from 0019aac8 to 0019aacb has its CatchHandler @ 0019acb0 */
      mmi::utils::Message::setWhat(uVar3);
      pMVar6 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_d0);
      std::allocator<char>::allocator();
                    /* try { // try from 0019aaf0 to 0019aaf3 has its CatchHandler @ 0019ac90 */
      std::__cxx11::string::string(asStack_98,"location",aaStack_78);
      std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_70,asStack_c0);
                    /* try { // try from 0019ab14 to 0019ab17 has its CatchHandler @ 0019ac78 */
      utils::Message::setObject<mmi::weather::LocationInfo>(pMVar6,asStack_98,asStack_70);
      std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_70);
      std::__cxx11::string::~string(asStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
      std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_60,a_Stack_d0);
                    /* try { // try from 0019ab50 to 0019ab53 has its CatchHandler @ 0019aca0 */
      mmi::utils::BaseService::postMsg(this,asStack_60,0);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_60);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
      std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_c0);
    }
    else {
      _mmi_vlog(3,PTR_s_Weather_001fcdb8,0x1e6,"Failed to parse location info ");
    }
  }
  return;
}

