// 功能：VehicleControllerSettingManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManager::onRpcNotify
// address: 0x1d9728
// body: available
// range: 0x1d9728-0x1da617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManager::onRpcNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManager::onRpcNotify
          (VehicleControllerSettingManager *this,undefined4 param_1,__shared_ptr *param_3)

{
  long *local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  switch(param_1) {
  case 200:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001da058 to 001da05b has its CatchHandler @ 001da6dc */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller15AutoHoldSettingE");
    }
    else {
      *(undefined4 *)(this + 0x98) = *(undefined4 *)*local_10;
      this[0x9c] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da098 to 001da09b has its CatchHandler @ 001da6dc */
      notifySettingsObservers<mmi::vehicle_controller::AutoHoldSetting>
                ((AutoHoldSetting *)this,(_func_void_AutoHoldSetting_ptr *)(this + 0x98));
    }
    break;
  case 0xc9:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001da010 to 001da013 has its CatchHandler @ 001da6c0 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller15EasyRideSettingE");
    }
    else {
      *(undefined4 *)(this + 0xa0) = *(undefined4 *)*local_10;
      this[0xa4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da078 to 001da07b has its CatchHandler @ 001da6c0 */
      notifySettingsObservers<mmi::vehicle_controller::EasyRideSetting>
                ((EasyRideSetting *)this,(_func_void_EasyRideSetting_ptr *)(this + 0xa0));
    }
    break;
  case 0xca:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9c50 to 001d9c53 has its CatchHandler @ 001da9ec */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller16SideStandSettingE");
    }
    else {
      *(undefined4 *)(this + 0xa8) = *(undefined4 *)*local_10;
      this[0xac] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da158 to 001da15b has its CatchHandler @ 001da9ec */
      notifySettingsObservers<mmi::vehicle_controller::SideStandSetting>
                ((SideStandSetting *)this,(_func_void_SideStandSetting_ptr *)(this + 0xa8));
    }
    break;
  case 0xcb:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9c08 to 001d9c0b has its CatchHandler @ 001da650 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller17SeatSensorSettingE");
    }
    else {
      *(undefined4 *)(this + 0xb0) = *(undefined4 *)*local_10;
      this[0xb4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da0f8 to 001da0fb has its CatchHandler @ 001da650 */
      notifySettingsObservers<mmi::vehicle_controller::SeatSensorSetting>
                ((SeatSensorSetting *)this,(_func_void_SeatSensorSetting_ptr *)(this + 0xb0));
    }
    break;
  case 0xcc:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9e48 to 001d9e4b has its CatchHandler @ 001da928 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller26EmergencyBrakeFlashSettingE");
    }
    else {
      *(undefined4 *)(this + 0xb8) = *(undefined4 *)*local_10;
      this[0xbc] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da178 to 001da17b has its CatchHandler @ 001da928 */
      notifySettingsObservers<mmi::vehicle_controller::EmergencyBrakeFlashSetting>
                ((EmergencyBrakeFlashSetting *)this,
                 (_func_void_EmergencyBrakeFlashSetting_ptr *)(this + 0xb8));
    }
    break;
  case 0xcd:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9e00 to 001d9e03 has its CatchHandler @ 001da74c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller19FollowMeHomeSettingE");
    }
    else {
      *(undefined4 *)(this + 0xc0) = *(undefined4 *)*local_10;
      this[0xc4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da0d8 to 001da0db has its CatchHandler @ 001da74c */
      notifySettingsObservers<mmi::vehicle_controller::FollowMeHomeSetting>
                ((FollowMeHomeSetting *)this,(_func_void_FollowMeHomeSetting_ptr *)(this + 0xc0));
    }
    break;
  case 0xce:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da1c4 to 001da1c7 has its CatchHandler @ 001da998 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller25EnergyRecuperationSettingE",0);
    }
    else {
      this[0xc5] = *(VehicleControllerSettingManager *)*local_10;
      this[0xc6] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9a4c to 001d9a4f has its CatchHandler @ 001da998 */
      notifySettingsObservers<mmi::vehicle_controller::EnergyRecuperationSetting>
                ((EnergyRecuperationSetting *)this,
                 (_func_void_EnergyRecuperationSetting_ptr *)(this + 0xc5));
    }
    break;
  case 0xcf:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9a10 to 001d9a13 has its CatchHandler @ 001da9d0 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller20CruiseControlSettingE");
    }
    else {
      *(undefined4 *)(this + 200) = *(undefined4 *)*local_10;
      this[0xcc] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da138 to 001da13b has its CatchHandler @ 001da9d0 */
      notifySettingsObservers<mmi::vehicle_controller::CruiseControlSetting>
                ((CruiseControlSetting *)this,(_func_void_CruiseControlSetting_ptr *)(this + 200));
    }
    break;
  case 0xd0:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9f50 to 001d9f53 has its CatchHandler @ 001da944 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller21DownhillAssistSettingE");
    }
    else {
      *(undefined4 *)(this + 0xd0) = *(undefined4 *)*local_10;
      this[0xd4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da198 to 001da19b has its CatchHandler @ 001da944 */
      notifySettingsObservers<mmi::vehicle_controller::DownhillAssistSetting>
                ((DownhillAssistSetting *)this,(_func_void_DownhillAssistSetting_ptr *)(this + 0xd0)
                );
    }
    break;
  case 0xd1:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
    goto switchD_001d975c_caseD_d1;
  case 0xd2:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9f08 to 001d9f0b has its CatchHandler @ 001da730 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller22ElectronicBrakeSettingE");
    }
    else {
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)*local_10;
      this[0xdc] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da0b8 to 001da0bb has its CatchHandler @ 001da730 */
      notifySettingsObservers<mmi::vehicle_controller::ElectronicBrakeSetting>
                ((ElectronicBrakeSetting *)this,
                 (_func_void_ElectronicBrakeSetting_ptr *)(this + 0xd8));
    }
    break;
  case 0xd3:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da21c to 001da21f has its CatchHandler @ 001da960 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller28ChargePowerAdaptationSettingE",0);
    }
    else {
      this[0xdd] = *(VehicleControllerSettingManager *)*local_10;
      this[0xde] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9b48 to 001d9b4b has its CatchHandler @ 001da960 */
      notifySettingsObservers<mmi::vehicle_controller::ChargePowerAdaptationSetting>
                ((ChargePowerAdaptationSetting *)this,
                 (_func_void_ChargePowerAdaptationSetting_ptr *)(this + 0xdd));
    }
    break;
  case 0xd4:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((ulong)(local_10[1] - *local_10) < 4) {
                    /* try { // try from 001d9b0c to 001d9b0f has its CatchHandler @ 001da66c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller11EtcsSettingE");
    }
    else {
      *(undefined4 *)(this + 0xe0) = *(undefined4 *)*local_10;
      this[0xe4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001da118 to 001da11b has its CatchHandler @ 001da66c */
      notifySettingsObservers<mmi::vehicle_controller::EtcsSetting>
                ((EtcsSetting *)this,(_func_void_EtcsSetting_ptr *)(this + 0xe0));
    }
    break;
  case 0xd5:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da274 to 001da277 has its CatchHandler @ 001da8b8 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller24VehicleLowPowerWarnValueE",0);
    }
    else {
      this[0xe5] = *(VehicleControllerSettingManager *)*local_10;
      this[0xe6] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9d40 to 001d9d43 has its CatchHandler @ 001da8b8 */
      notifySettingsObservers<mmi::vehicle_controller::VehicleLowPowerWarnValue>
                ((VehicleLowPowerWarnValue *)this,
                 (_func_void_VehicleLowPowerWarnValue_ptr *)(this + 0xe5));
    }
    break;
  case 0xd6:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da610 to 001da613 has its CatchHandler @ 001da6a4 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller30DrivingRecordCardFormatSettingE",0);
    }
    else {
      this[0x109] = *(VehicleControllerSettingManager *)*local_10;
      this[0x10a] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9d04 to 001d9d07 has its CatchHandler @ 001da6a4 */
      notifySettingsObservers<mmi::vehicle_controller::DrivingRecordCardFormatSetting>
                ((DrivingRecordCardFormatSetting *)this,
                 (_func_void_DrivingRecordCardFormatSetting_ptr *)(this + 0x109));
    }
    break;
  case 0xd7:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da248 to 001da24b has its CatchHandler @ 001da97c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller34DrivingRecordRecoverFactorySettingE",0);
    }
    else {
      this[0x10b] = *(VehicleControllerSettingManager *)*local_10;
      this[0x10c] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9950 to 001d9953 has its CatchHandler @ 001da97c */
      notifySettingsObservers<mmi::vehicle_controller::DrivingRecordRecoverFactorySetting>
                ((DrivingRecordRecoverFactorySetting *)this,
                 (_func_void_DrivingRecordRecoverFactorySetting_ptr *)(this + 0x10b));
    }
    break;
  case 0xd8:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da484 to 001da487 has its CatchHandler @ 001da768 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller31DrivingRecordPrivacyModeSettingE",0);
    }
    else {
      this[0x10d] = *(VehicleControllerSettingManager *)*local_10;
      this[0x10e] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9914 to 001d9917 has its CatchHandler @ 001da768 */
      notifySettingsObservers<mmi::vehicle_controller::DrivingRecordPrivacyModeSetting>
                ((DrivingRecordPrivacyModeSetting *)this,
                 (_func_void_DrivingRecordPrivacyModeSetting_ptr *)(this + 0x10d));
    }
    break;
  case 0xd9:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da3d4 to 001da3d7 has its CatchHandler @ 001da7d8 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller28DringRecordResolutionSettingE",0);
    }
    else {
      this[0x10f] = *(VehicleControllerSettingManager *)*local_10;
      this[0x110] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9fc8 to 001d9fcb has its CatchHandler @ 001da7d8 */
      notifySettingsObservers<mmi::vehicle_controller::DringRecordResolutionSetting>
                ((DringRecordResolutionSetting *)this,
                 (_func_void_DringRecordResolutionSetting_ptr *)(this + 0x10f));
    }
    break;
  case 0xda:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da58c to 001da58f has its CatchHandler @ 001da6f8 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller32DringRecordVideoWatermarkSettingE",0);
    }
    else {
      this[0x111] = *(VehicleControllerSettingManager *)*local_10;
      this[0x112] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9f8c to 001d9f8f has its CatchHandler @ 001da6f8 */
      notifySettingsObservers<mmi::vehicle_controller::DringRecordVideoWatermarkSetting>
                ((DringRecordVideoWatermarkSetting *)this,
                 (_func_void_DringRecordVideoWatermarkSetting_ptr *)(this + 0x111));
    }
    break;
  case 0xdb:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da3a8 to 001da3ab has its CatchHandler @ 001da89c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller32DrivingRecordHornkCaptureSettingE",0);
    }
    else {
      this[0x113] = *(VehicleControllerSettingManager *)*local_10;
      this[0x114] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9bc0 to 001d9bc3 has its CatchHandler @ 001da89c */
      notifySettingsObservers<mmi::vehicle_controller::DrivingRecordHornkCaptureSetting>
                ((DrivingRecordHornkCaptureSetting *)this,
                 (_func_void_DrivingRecordHornkCaptureSetting_ptr *)(this + 0x113));
    }
    break;
  case 0xfa:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da560 to 001da563 has its CatchHandler @ 001da634 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10MtcSettingE",0);
    }
    else {
      this[0xe7] = *(VehicleControllerSettingManager *)*local_10;
      this[0xe8] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9b84 to 001d9b87 has its CatchHandler @ 001da634 */
      notifySettingsObservers<mmi::vehicle_controller::MtcSetting>
                ((MtcSetting *)this,(_func_void_MtcSetting_ptr *)(this + 0xe7));
    }
    break;
  case 0xfb:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da37c to 001da37f has its CatchHandler @ 001da880 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller13AccOtaSettingE",0);
    }
    else {
      this[0xe9] = *(VehicleControllerSettingManager *)*local_10;
      this[0xea] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9db8 to 001d9dbb has its CatchHandler @ 001da880 */
      notifySettingsObservers<mmi::vehicle_controller::AccOtaSetting>
                ((AccOtaSetting *)this,(_func_void_AccOtaSetting_ptr *)(this + 0xe9));
    }
    break;
  case 0xfc:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da5e4 to 001da5e7 has its CatchHandler @ 001da688 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10RdwSettingE",0);
    }
    else {
      this[0xeb] = *(VehicleControllerSettingManager *)*local_10;
      this[0xec] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9d7c to 001d9d7f has its CatchHandler @ 001da688 */
      notifySettingsObservers<mmi::vehicle_controller::RdwSetting>
                ((RdwSetting *)this,(_func_void_RdwSetting_ptr *)(this + 0xeb));
    }
    break;
  case 0xfd:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da350 to 001da353 has its CatchHandler @ 001da864 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10AbpSettingE",0);
    }
    else {
      this[0xed] = *(VehicleControllerSettingManager *)*local_10;
      this[0xee] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d99c8 to 001d99cb has its CatchHandler @ 001da864 */
      notifySettingsObservers<mmi::vehicle_controller::AbpSetting>
                ((AbpSetting *)this,(_func_void_AbpSetting_ptr *)(this + 0xed));
    }
    break;
  case 0xfe:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da458 to 001da45b has its CatchHandler @ 001da82c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10GapSettingE",0);
    }
    else {
      this[0xef] = *(VehicleControllerSettingManager *)*local_10;
      this[0xf0] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d998c to 001d998f has its CatchHandler @ 001da82c */
      notifySettingsObservers<mmi::vehicle_controller::GapSetting>
                ((GapSetting *)this,(_func_void_GapSetting_ptr *)(this + 0xef));
    }
    break;
  case 0xff:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da324 to 001da327 has its CatchHandler @ 001da848 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller13BsdLedSettingE",0);
    }
    else {
      this[0xf1] = *(VehicleControllerSettingManager *)*local_10;
      this[0xf2] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9ec0 to 001d9ec3 has its CatchHandler @ 001da848 */
      notifySettingsObservers<mmi::vehicle_controller::BsdLedSetting>
                ((BsdLedSetting *)this,(_func_void_BsdLedSetting_ptr *)(this + 0xf1));
    }
    break;
  case 0x100:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da5b8 to 001da5bb has its CatchHandler @ 001da714 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10CrsSettingE",0);
    }
    else {
      this[0xf3] = *(VehicleControllerSettingManager *)*local_10;
      this[0xf4] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9e84 to 001d9e87 has its CatchHandler @ 001da714 */
      notifySettingsObservers<mmi::vehicle_controller::CrsSetting>
                ((CrsSetting *)this,(_func_void_CrsSetting_ptr *)(this + 0xf3));
    }
    break;
  case 0x101:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da2f8 to 001da2fb has its CatchHandler @ 001da90c */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller13BsdLcaSettingE",0);
    }
    else {
      this[0xf5] = *(VehicleControllerSettingManager *)*local_10;
      this[0xf6] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9ac4 to 001d9ac7 has its CatchHandler @ 001da90c */
      notifySettingsObservers<mmi::vehicle_controller::BsdLcaSetting>
                ((BsdLcaSetting *)this,(_func_void_BsdLcaSetting_ptr *)(this + 0xf5));
    }
    break;
  case 0x102:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da42c to 001da42f has its CatchHandler @ 001da810 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller18QuickReduceSettingE",0);
    }
    else {
      this[0xf7] = *(VehicleControllerSettingManager *)*local_10;
      this[0xf8] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9a88 to 001d9a8b has its CatchHandler @ 001da810 */
      notifySettingsObservers<mmi::vehicle_controller::QuickReduceSetting>
                ((QuickReduceSetting *)this,(_func_void_QuickReduceSetting_ptr *)(this + 0xf7));
    }
    break;
  case 0x103:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da2cc to 001da2cf has its CatchHandler @ 001da8f0 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10FcwSettingE",0);
    }
    else {
      this[0xf9] = *(VehicleControllerSettingManager *)*local_10;
      this[0xfa] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9cc8 to 001d9ccb has its CatchHandler @ 001da8f0 */
      notifySettingsObservers<mmi::vehicle_controller::FcwSetting>
                ((FcwSetting *)this,(_func_void_FcwSetting_ptr *)(this + 0xf9));
    }
    break;
  case 0x104:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da400 to 001da403 has its CatchHandler @ 001da7f4 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10RcwSettingE",0);
    }
    else {
      this[0xfb] = *(VehicleControllerSettingManager *)*local_10;
      this[0xfc] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9c8c to 001d9c8f has its CatchHandler @ 001da7f4 */
      notifySettingsObservers<mmi::vehicle_controller::RcwSetting>
                ((RcwSetting *)this,(_func_void_RcwSetting_ptr *)(this + 0xfb));
    }
    break;
  case 0x105:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da2a0 to 001da2a3 has its CatchHandler @ 001da8d4 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller16QuickGearSettingE",0);
    }
    else {
      this[0xfd] = *(VehicleControllerSettingManager *)*local_10;
      this[0xfe] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d98d8 to 001d98db has its CatchHandler @ 001da8d4 */
      notifySettingsObservers<mmi::vehicle_controller::QuickGearSetting>
                ((QuickGearSetting *)this,(_func_void_QuickGearSetting_ptr *)(this + 0xfd));
    }
    break;
  case 0x106:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da4b0 to 001da4b3 has its CatchHandler @ 001da784 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10AbsSettingE",0);
    }
    else {
      this[0xff] = *(VehicleControllerSettingManager *)*local_10;
      this[0x100] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d989c to 001d989f has its CatchHandler @ 001da784 */
      notifySettingsObservers<mmi::vehicle_controller::AbsSetting>
                ((AbsSetting *)this,(_func_void_AbsSetting_ptr *)(this + 0xff));
    }
    break;
  case 0x107:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da1f0 to 001da1f3 has its CatchHandler @ 001da9b4 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller10EbaSettingE",0);
    }
    else {
      this[0x101] = *(VehicleControllerSettingManager *)*local_10;
      this[0x102] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9860 to 001d9863 has its CatchHandler @ 001da9b4 */
      notifySettingsObservers<mmi::vehicle_controller::EbaSetting>
                ((EbaSetting *)this,(_func_void_EbaSetting_ptr *)(this + 0x101));
    }
    break;
  case 0x108:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da4dc to 001da4df has its CatchHandler @ 001da7a0 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller20ShockAbsorberSettingE",0);
    }
    else {
      this[0x103] = *(VehicleControllerSettingManager *)*local_10;
      this[0x104] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9824 to 001d9827 has its CatchHandler @ 001da7a0 */
      notifySettingsObservers<mmi::vehicle_controller::ShockAbsorberSetting>
                ((ShockAbsorberSetting *)this,(_func_void_ShockAbsorberSetting_ptr *)(this + 0x103))
      ;
    }
    break;
  case 0x109:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da534 to 001da537 has its CatchHandler @ 001da618 */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller17SuspensionSettingE",0);
    }
    else {
      this[0x105] = *(VehicleControllerSettingManager *)*local_10;
      this[0x106] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d97e8 to 001d97eb has its CatchHandler @ 001da618 */
      notifySettingsObservers<mmi::vehicle_controller::SuspensionSetting>
                ((SuspensionSetting *)this,(_func_void_SuspensionSetting_ptr *)(this + 0x105));
    }
    break;
  case 0x10a:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_10,param_3);
    if ((VehicleControllerSettingManager *)local_10[1] ==
        (VehicleControllerSettingManager *)*local_10) {
                    /* try { // try from 001da508 to 001da50b has its CatchHandler @ 001da7bc */
      _mmi_vlog(3,"VCSettingManager",0x37e,"onRpcNotify %s but size incomplete: %zu",
                "N3mmi18vehicle_controller21DrivingPatternSettingE",0);
    }
    else {
      this[0x107] = *(VehicleControllerSettingManager *)*local_10;
      this[0x108] = (VehicleControllerSettingManager)0x1;
                    /* try { // try from 001d9794 to 001d9797 has its CatchHandler @ 001da7bc */
      notifySettingsObservers<mmi::vehicle_controller::DrivingPatternSetting>
                ((DrivingPatternSetting *)this,
                 (_func_void_DrivingPatternSetting_ptr *)(this + 0x107));
    }
    break;
  default:
    return;
  }
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
switchD_001d975c_caseD_d1:
  return;
}

