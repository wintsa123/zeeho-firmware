// 功能：VehicleControllerSettingManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::onRpcRequest
// address: 0x201900
// body: available
// range: 0x201900-0x202137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManagerService::onRpcRequest(unsigned int,
   unsigned int, std::__cxx11::string const&, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::onRpcRequest
          (VehicleControllerSettingManagerService *this,undefined4 param_1,uint param_2,
          string *param_3,__shared_ptr *param_5)

{
  undefined1 *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined1 auStack_10 [16];
  
  _mmi_vlog(6,"VCSService",0x1ab,"VehicleControllerSettingManagerService::onRpcRequest: %d",param_1)
  ;
  switch(param_1) {
  case 1:
    notifyAllSettingsChanged(this);
    return;
  default:
    goto switchD_00201968_caseD_2;
  case 0x65:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201fac to 00201faf has its CatchHandler @ 002021e4 */
    handleSetAutoHoldSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x66:
    handleGetEasyRideSetting(this,param_2,param_3);
    return;
  case 0x67:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201f70 to 00201f73 has its CatchHandler @ 002021a0 */
    handleSetEasyRideSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x68:
    handleGetSideStandSetting(this,param_2,param_3);
    return;
  case 0x69:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201f34 to 00201f37 has its CatchHandler @ 0020219c */
    handleSetSideStandSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x6a:
    local_20 = auStack_10;
    FUN_001f25f0(&local_20,*(long *)param_3,*(long *)param_3 + *(long *)(param_3 + 8));
                    /* try { // try from 002019a4 to 002019a7 has its CatchHandler @ 00202174 */
    _mmi_vlog(6,"VCSService",0x1c1,
              "VehicleControllerSettingManagerService::onRpcRequest:enter case: %d and name:%s",0x6a
              ,&local_20);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    handleGetSeatSensorSetting(this,param_2,param_3);
    return;
  case 0x6b:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201f0c to 00201f0f has its CatchHandler @ 00202198 */
    handleSetSeatSensorSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x6c:
    handleGetEmergencyBrakeFlashSetting(this,param_2,param_3);
    return;
  case 0x6d:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 002020cc to 002020cf has its CatchHandler @ 002021a4 */
    handleSetEmergencyBrakeFlashSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x6e:
    handleGetFollowMeHomeSetting(this,param_2,param_3);
    return;
  case 0x6f:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201fe0 to 00201fe3 has its CatchHandler @ 002021e8 */
    handleSetFollowMeHomeSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x70:
    handleGetEnergyRecuperationSetting(this,param_2,param_3);
    return;
  case 0x71:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201de0 to 00201de3 has its CatchHandler @ 002021e0 */
    handleSetEnergyRecuperationSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x72:
    handleGetCruiseControlSetting(this,param_2,param_3);
    return;
  case 0x73:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201da4 to 00201da7 has its CatchHandler @ 002021dc */
    handleSetCruiseControlSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x74:
    handleGetDownhillAssistSetting(this,param_2,param_3);
    return;
  case 0x75:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201ed0 to 00201ed3 has its CatchHandler @ 00202170 */
    handleSetDownhillAssistSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x78:
    handleGetElectronicBrakeSetting(this,param_2,param_3);
    return;
  case 0x79:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201e94 to 00201e97 has its CatchHandler @ 0020216c */
    handleSetElectronicBrakeSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x7a:
    handleGetChargePowerAdaptationSetting(this,param_2,param_3);
    return;
  case 0x7b:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201e58 to 00201e5b has its CatchHandler @ 00202168 */
    handleSetChargePowerAdaptationSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x7c:
    handleGetEtcsSetting(this,param_2,param_3);
    return;
  case 0x7d:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201e1c to 00201e1f has its CatchHandler @ 00202164 */
    handleSetEtcsSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x7f:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00202090 to 00202093 has its CatchHandler @ 002021ac */
    handleSetDrivingRecordResetOperation
              (this,param_2,0x3000f14a,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x80:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00202060 to 00202063 has its CatchHandler @ 002021ec */
    handleSetDrivingRecordResetOperation
              (this,param_2,0x3000f14b,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x81:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00202030 to 00202033 has its CatchHandler @ 00202138 */
    handleDrivingRecordSetSettingOption
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x96:
    handleGetMtcSetting(this,param_2,param_3);
    return;
  case 0x97:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00202130 to 00202133 has its CatchHandler @ 002021f0 */
    handleSetMtcSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0x98:
    handleGetAccOtaSetting(this,param_2,param_3);
    return;
  case 0x99:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00202108 to 0020210b has its CatchHandler @ 002021b0 */
    handleSetAccOtaSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0x9a:
    handleGetRdwSetting(this,param_2,param_3);
    return;
  case 0x9b:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201cf0 to 00201cf3 has its CatchHandler @ 00202160 */
    handleSetRdwSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0x9c:
    handleGetAbpSetting(this,param_2,param_3);
    return;
  case 0x9d:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201cb4 to 00201cb7 has its CatchHandler @ 002021d8 */
    handleSetAbpSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0x9e:
    handleGetGapSetting(this,param_2,param_3);
    return;
  case 0x9f:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201d18 to 00201d1b has its CatchHandler @ 002021c8 */
    handleSetGapSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xa0:
    handleGetBsdLedSetting(this,param_2,param_3);
    return;
  case 0xa1:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201bd8 to 00201bdb has its CatchHandler @ 0020215c */
    handleSetBsdLedSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xa2:
    handleGetCrsSetting(this,param_2,param_3);
    return;
  case 0xa3:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201c64 to 00201c67 has its CatchHandler @ 002021cc */
    handleSetCrsSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xa4:
    handleGetBsdLcaSetting(this,param_2,param_3);
    return;
  case 0xa5:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201c28 to 00201c2b has its CatchHandler @ 002021d4 */
    handleSetBsdLcaSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xa6:
    handleGetQuickReduceSetting(this,param_2,param_3);
    return;
  case 0xa7:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201d68 to 00201d6b has its CatchHandler @ 002021a8 */
    handleSetQuickReduceSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xa8:
    handleGetFcwSetting(this,param_2,param_3);
    return;
  case 0xa9:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201d40 to 00201d43 has its CatchHandler @ 002021d0 */
    handleSetFcwSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xaa:
    handleGetRcwSetting(this,param_2,param_3);
    return;
  case 0xab:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201b88 to 00201b8b has its CatchHandler @ 002021c4 */
    handleSetRcwSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xac:
    handleGetQuickGearSetting(this,param_2,param_3);
    return;
  case 0xad:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201ae8 to 00201aeb has its CatchHandler @ 002021bc */
    handleSetQuickGearSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xae:
    handleGetAbsSetting(this,param_2,param_3);
    return;
  case 0xaf:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201b38 to 00201b3b has its CatchHandler @ 00202158 */
    handleSetAbsSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xb0:
    handleGetEbaSetting(this,param_2,param_3);
    return;
  case 0xb1:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201b60 to 00201b63 has its CatchHandler @ 002021c0 */
    handleSetEbaSetting(this,param_2,param_3,
                        (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                         *)&local_20);
    break;
  case 0xb2:
    handleGetShockAbsorberSetting(this,param_2,param_3);
    return;
  case 0xb3:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201a70 to 00201a73 has its CatchHandler @ 002021b8 */
    handleSetShockAbsorberSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xb4:
    handleGetSuspensionSetting(this,param_2,param_3);
    return;
  case 0xb5:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201a98 to 00201a9b has its CatchHandler @ 00202154 */
    handleSetSuspensionSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
    break;
  case 0xb6:
    handleGetDrivingPatternSetting(this,param_2,param_3);
    return;
  case 0xb7:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 00201a00 to 00201a03 has its CatchHandler @ 002021b4 */
    handleSetDrivingPatternSetting
              (this,param_2,param_3,
               (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                *)&local_20);
  }
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    return;
  }
switchD_00201968_caseD_2:
  return;
}

