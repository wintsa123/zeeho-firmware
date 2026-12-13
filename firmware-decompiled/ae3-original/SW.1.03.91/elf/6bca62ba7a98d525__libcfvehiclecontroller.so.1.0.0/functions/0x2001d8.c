// 功能：VehicleControllerSettingManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::vehicle_controller::VehicleControllerSettingManagerService::onCPProperty
// address: 0x2001d8
// body: available
// range: 0x2001d8-0x20145b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::vehicle_controller::VehicleControllerSettingManagerService::onCPProperty(cfcp_adv_channel_t,
   unsigned int, cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::vehicle_controller::VehicleControllerSettingManagerService::onCPProperty
          (VehicleControllerSettingManagerService *this,undefined8 param_2,undefined4 param_3,
          undefined8 param_4,__shared_ptr *param_5)

{
  long lVar1;
  long *plVar2;
  DrivingRecordPrivacyModeSetting *extraout_x1;
  DringRecordResolutionSetting *extraout_x1_00;
  DrivingRecordHornkCaptureSetting *extraout_x1_01;
  DringRecordVideoWatermarkSetting *extraout_x1_02;
  undefined8 uVar3;
  char *pcVar4;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  undefined8 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_38;
  long local_30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_28;
  VehicleControllerSettingManagerService *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  code *local_10;
  code *pcStack_8;
  
  plVar2 = *(long **)param_5;
  if (plVar2 == (long *)0x0) {
    _mmi_vlog(3,"VCSService",0x386,"Data is null");
    return;
  }
  switch(param_3) {
  case 0x3000f101:
    local_10 = FUN_001f1220;
    pcStack_8 = FUN_001f22a0;
    if (plVar2[1] != *plVar2) {
      local_140 = *plVar2;
                    /* try { // try from 002002b4 to 002002c3 has its CatchHandler @ 00201480 */
      FUN_001f22a0(&local_20,(AutoHoldSetting *)(this + 0x90),&local_140);
      notifyAutoHoldSettingChanged(this,(AutoHoldSetting *)(this + 0x90));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f102:
  case 0x3000f103:
  case 0x3000f107:
  case 0x3000f108:
  case 0x3000f110:
  case 0x3000f111:
  case 0x3000f112:
  case 0x3000f113:
  case 0x3000f114:
  case 0x3000f116:
  case 0x3000f117:
  case 0x3000f118:
  case 0x3000f119:
  case 0x3000f11a:
  case 0x3000f11b:
  case 0x3000f11c:
  case 0x3000f11d:
  case 0x3000f11e:
  case 0x3000f11f:
  case 0x3000f120:
  case 0x3000f121:
  case 0x3000f122:
  case 0x3000f123:
  case 0x3000f124:
  case 0x3000f125:
  case 0x3000f126:
  case 0x3000f127:
  case 0x3000f139:
  case 0x3000f13a:
  case 0x3000f13b:
  case 0x3000f13c:
  case 0x3000f13d:
  case 0x3000f13e:
  case 0x3000f13f:
  case 0x3000f140:
  case 0x3000f141:
  case 0x3000f142:
  case 0x3000f143:
  case 0x3000f144:
  case 0x3000f145:
  case 0x3000f146:
  case 0x3000f147:
  case 0x3000f148:
  case 0x3000f149:
  case 0x3000f14e:
  default:
    _mmi_vlog(3,"VCSService",0x56e,"Unknown PID: 0x%x",param_3);
    break;
  case 0x3000f104:
    local_10 = FUN_001f12e0;
    pcStack_8 = FUN_001f23a0;
    if (plVar2[1] != *plVar2) {
      local_120 = *plVar2;
                    /* try { // try from 00200320 to 0020032f has its CatchHandler @ 002014a0 */
      FUN_001f23a0(&local_20,(EmergencyBrakeFlashSetting *)(this + 0xa0),&local_120);
      notifyEmergencyBrakeFlashSettingChanged(this,(EmergencyBrakeFlashSetting *)(this + 0xa0));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f105:
    local_10 = FUN_001f12b0;
    pcStack_8 = FUN_001f2360;
    if (plVar2[1] != *plVar2) {
      local_128 = *plVar2;
                    /* try { // try from 0020038c to 0020039b has its CatchHandler @ 0020179c */
      FUN_001f2360(&local_20,(SeatSensorSetting *)(this + 0x9c),&local_128);
      notifySeatSensorSettingChanged(this,(SeatSensorSetting *)(this + 0x9c));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f106:
    local_10 = FUN_001f1310;
    pcStack_8 = FUN_001f23e0;
    if (plVar2[1] != *plVar2) {
      local_118 = *plVar2;
                    /* try { // try from 002003f8 to 00200407 has its CatchHandler @ 002017bc */
      FUN_001f23e0(&local_20,(FollowMeHomeSetting *)(this + 0xa4),&local_118);
      notifyFollowMeHomeSettingChanged(this,(FollowMeHomeSetting *)(this + 0xa4));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f109:
    local_10 = FUN_001f1340;
    pcStack_8 = FUN_001f1f80;
    if (plVar2[1] != *plVar2) {
      local_110 = *plVar2;
                    /* try { // try from 00200464 to 00200473 has its CatchHandler @ 002016a0 */
      FUN_001f1f80(&local_20,(EnergyRecuperationSetting *)(this + 0xa8),&local_110);
      notifyEnergyRecuperationSettingChanged(this,(EnergyRecuperationSetting *)(this + 0xa8));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f10a:
    local_10 = FUN_001f1370;
    pcStack_8 = FUN_001f2420;
    if (plVar2[1] != *plVar2) {
      local_108 = *plVar2;
                    /* try { // try from 00200ad4 to 00200ae3 has its CatchHandler @ 002016c0 */
      FUN_001f2420(&local_20,(CruiseControlSetting *)(this + 0xac),&local_108);
      notifyCruiseControlSettingChanged(this,(CruiseControlSetting *)(this + 0xac));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f10b:
    local_10 = FUN_001f13a0;
    pcStack_8 = FUN_001f2460;
    if (plVar2[1] != *plVar2) {
      local_100 = *plVar2;
                    /* try { // try from 00201104 to 00201113 has its CatchHandler @ 0020185c */
      FUN_001f2460(&local_20,(DownhillAssistSetting *)(this + 0xb0));
      notifyDownhillAssistSettingChanged(this,(DownhillAssistSetting *)(this + 0xb0));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f10c:
    std::
    __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
    ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_20,param_5);
                    /* try { // try from 0020073c to 0020073f has its CatchHandler @ 00201740 */
    handleEtcsSet(this,(__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                        *)&local_20);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
    }
    break;
  case 0x3000f10d:
    local_10 = FUN_001f13d0;
    pcStack_8 = FUN_001f24a0;
    if (plVar2[1] != *plVar2) {
      local_f8 = *plVar2;
                    /* try { // try from 00200790 to 0020079f has its CatchHandler @ 00201560 */
      FUN_001f24a0(&local_20,(ElectronicBrakeSetting *)(this + 0xb4));
      notifyElectronicBrakeSettingChanged(this,(ElectronicBrakeSetting *)(this + 0xb4));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f10e:
    local_10 = FUN_001f1250;
    pcStack_8 = FUN_001f22e0;
    if (plVar2[1] == *plVar2) {
LAB_00200e38:
      (*local_10)(&local_20,&local_20,3);
    }
    else {
      local_138 = *plVar2;
                    /* try { // try from 00200e20 to 00200e2f has its CatchHandler @ 002015e0 */
      FUN_001f22e0(&local_20,(EasyRideSetting *)(this + 0x94),&local_138);
      notifyEasyRideSettingChanged(this,(EasyRideSetting *)(this + 0x94));
      if (local_10 != (code *)0x0) goto LAB_00200e38;
    }
    if ((*(int *)(this + 0x94) == 1) && (*(int *)(this + 0x98) == 0)) {
      FUN_001f26c8(&local_20,"vehicle_control");
      local_30 = 4;
                    /* try { // try from 00201250 to 00201253 has its CatchHandler @ 002015d8 */
      FUN_001f2520((__shared_ptr *)&local_40,&local_48,
                   (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                    *)&local_30);
      *(undefined4 *)*local_40 = 1;
      std::
      __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
      ::__shared_ptr((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                      *)&local_30,(__shared_ptr *)&local_40);
                    /* try { // try from 00201280 to 00201283 has its CatchHandler @ 00201580 */
      handleSetSeatSensorSetting
                (this,0x69,&local_20,
                 (__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                  *)&local_30);
      if (local_28 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_28);
      }
      if (local_38 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_38);
      }
      if (local_20 != (VehicleControllerSettingManagerService *)&local_10) {
        operator_delete(local_20);
      }
    }
    break;
  case 0x3000f10f:
    local_10 = FUN_001f1280;
    pcStack_8 = FUN_001f2320;
    if (plVar2[1] != *plVar2) {
      local_130 = *plVar2;
                    /* try { // try from 002011dc to 002011eb has its CatchHandler @ 002017dc */
      FUN_001f2320(&local_20,(SideStandSetting *)(this + 0x98),&local_130);
      notifySideStandSettingChanged(this,(SideStandSetting *)(this + 0x98));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f115:
    local_10 = FUN_001f1400;
    pcStack_8 = FUN_001f1f18;
    local_20 = this;
    if (plVar2[1] != *plVar2) {
      local_f0 = *plVar2;
                    /* try { // try from 002005ac to 002005bb has its CatchHandler @ 00201700 */
      FUN_001f1f18(&local_20,(VehicleLowPowerWarnValue *)(this + 0xc0));
      notifyLowerBattSettingChanged(this,(VehicleLowPowerWarnValue *)(this + 0xc0));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f128:
    local_10 = FUN_001f1598;
    pcStack_8 = FUN_001f1ff8;
    if (plVar2[1] != *plVar2) {
      local_b8 = *plVar2;
                    /* try { // try from 00200618 to 00200627 has its CatchHandler @ 002016e0 */
      FUN_001f1ff8(&local_20,(MtcSetting *)(this + 199));
      notifyMtcSettingChanged(this,(MtcSetting *)(this + 199));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f129:
    local_10 = FUN_001f15c8;
    pcStack_8 = FUN_001f2020;
    if (plVar2[1] != *plVar2) {
      local_b0 = *plVar2;
                    /* try { // try from 00200c18 to 00200c27 has its CatchHandler @ 002017fc */
      FUN_001f2020(&local_20,(AccOtaSetting *)(this + 200));
      notifyAccOtaSettingChanged(this,(AccOtaSetting *)(this + 200));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12a:
    local_10 = FUN_001f15f8;
    pcStack_8 = FUN_001f2048;
    if (plVar2[1] != *plVar2) {
      local_a8 = *plVar2;
                    /* try { // try from 00200c84 to 00200c93 has its CatchHandler @ 0020187c */
      FUN_001f2048(&local_20,(RdwSetting *)(this + 0xc9));
      notifyRdwSettingChanged(this,(RdwSetting *)(this + 0xc9));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12b:
    local_10 = FUN_001f1628;
    pcStack_8 = FUN_001f2070;
    if (plVar2[1] != *plVar2) {
      local_a0 = *plVar2;
                    /* try { // try from 002008d4 to 002008e3 has its CatchHandler @ 0020177c */
      FUN_001f2070(&local_20,(AbpSetting *)(this + 0xca));
      notifyAbpSettingChanged(this,(AbpSetting *)(this + 0xca));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12c:
    local_10 = FUN_001f1658;
    pcStack_8 = FUN_001f2098;
    if (plVar2[1] != *plVar2) {
      local_98 = *plVar2;
                    /* try { // try from 00200940 to 0020094f has its CatchHandler @ 0020189c */
      FUN_001f2098(&local_20,(GapSetting *)(this + 0xcb));
      notifyGapSettingChanged(this,(GapSetting *)(this + 0xcb));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12d:
    local_10 = FUN_001f1688;
    pcStack_8 = FUN_001f20c0;
    if (plVar2[1] != *plVar2) {
      local_90 = *plVar2;
                    /* try { // try from 00201098 to 002010a7 has its CatchHandler @ 00201500 */
      FUN_001f20c0(&local_20,(BsdLedSetting *)(this + 0xcc));
      notifyBsdLedSettingChanged(this,(BsdLedSetting *)(this + 0xcc));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12e:
    local_10 = FUN_001f16b8;
    pcStack_8 = FUN_001f20e8;
    if (plVar2[1] != *plVar2) {
      local_88 = *plVar2;
                    /* try { // try from 00201170 to 0020117f has its CatchHandler @ 00201520 */
      FUN_001f20e8(&local_20,(CrsSetting *)(this + 0xcd));
      notifyCrsSettingChanged(this,(CrsSetting *)(this + 0xcd));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f12f:
    local_10 = FUN_001f16e8;
    pcStack_8 = FUN_001f2110;
    if (plVar2[1] != *plVar2) {
      local_80 = *plVar2;
                    /* try { // try from 002004d0 to 002004df has its CatchHandler @ 00201720 */
      FUN_001f2110(&local_20,(BsdLcaSetting *)(this + 0xce));
      notifyBsdLcaSettingChanged(this,(BsdLcaSetting *)(this + 0xce));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f130:
    local_10 = FUN_001f1718;
    pcStack_8 = FUN_001f2138;
    if (plVar2[1] != *plVar2) {
      local_78 = *plVar2;
                    /* try { // try from 0020053c to 0020054b has its CatchHandler @ 002018dc */
      FUN_001f2138(&local_20,(QuickReduceSetting *)(this + 0xcf));
      notifyQuickReduceSettingChanged(this,(QuickReduceSetting *)(this + 0xcf));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f131:
    local_10 = FUN_001f1748;
    pcStack_8 = FUN_001f2160;
    if (plVar2[1] != *plVar2) {
      local_70 = *plVar2;
                    /* try { // try from 00200b40 to 00200b4f has its CatchHandler @ 0020181c */
      FUN_001f2160(&local_20,(FcwSetting *)(this + 0xd0));
      notifyFcwSettingChanged(this,(FcwSetting *)(this + 0xd0));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f132:
    local_10 = FUN_001f1778;
    pcStack_8 = FUN_001f2188;
    if (plVar2[1] != *plVar2) {
      local_68 = *plVar2;
                    /* try { // try from 00200bac to 00200bbb has its CatchHandler @ 0020183c */
      FUN_001f2188(&local_20,(RcwSetting *)(this + 0xd1));
      notifyRcwSettingChanged(this,(RcwSetting *)(this + 0xd1));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f133:
    local_10 = FUN_001f17a8;
    pcStack_8 = FUN_001f21b0;
    if (plVar2[1] != *plVar2) {
      local_60 = *plVar2;
                    /* try { // try from 002007fc to 0020080b has its CatchHandler @ 002014e0 */
      FUN_001f21b0(&local_20,(QuickGearSetting *)(this + 0xd2));
      notifyQuickGearSettingChanged(this,(QuickGearSetting *)(this + 0xd2));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f134:
    local_10 = FUN_001f17d8;
    pcStack_8 = FUN_001f21d8;
    if (plVar2[1] != *plVar2) {
      local_58 = *plVar2;
                    /* try { // try from 00200868 to 00200877 has its CatchHandler @ 00201680 */
      FUN_001f21d8(&local_20,(AbsSetting *)(this + 0xd3));
      notifyAbsSettingChanged(this,(AbsSetting *)(this + 0xd3));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f135:
    local_10 = FUN_001f1808;
    pcStack_8 = FUN_001f2200;
    if (plVar2[1] != *plVar2) {
      local_50 = *plVar2;
                    /* try { // try from 00200e98 to 00200ea7 has its CatchHandler @ 00201540 */
      FUN_001f2200(&local_20,(EbaSetting *)(this + 0xd4));
      notifyEbaSettingChanged(this,(EbaSetting *)(this + 0xd4));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f136:
    local_10 = FUN_001f1838;
    pcStack_8 = FUN_001f2228;
    if (plVar2[1] != *plVar2) {
      local_48 = *plVar2;
                    /* try { // try from 00200f04 to 00200f13 has its CatchHandler @ 002018bc */
      FUN_001f2228(&local_20,(ShockAbsorberSetting *)(this + 0xd5));
      notifyShockAbsorberSettingChanged(this,(ShockAbsorberSetting *)(this + 0xd5));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f137:
    local_10 = FUN_001f1868;
    pcStack_8 = FUN_001f2250;
    if ((undefined8 *)plVar2[1] != (undefined8 *)*plVar2) {
      local_40 = (undefined8 *)*plVar2;
                    /* try { // try from 00200684 to 00200693 has its CatchHandler @ 002014c0 */
      FUN_001f2250(&local_20,(SuspensionSetting *)(this + 0xd6));
      notifySuspensionSettingChanged(this,(SuspensionSetting *)(this + 0xd6));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f138:
    local_10 = FUN_001f1898;
    pcStack_8 = FUN_001f2278;
    if (plVar2[1] != *plVar2) {
      local_30 = *plVar2;
                    /* try { // try from 002006f0 to 002006ff has its CatchHandler @ 0020145c */
      FUN_001f2278(&local_20,(DrivingPatternSetting *)(this + 0xd7));
      notifyDrivingPatternSettingChanged(this,(DrivingPatternSetting *)(this + 0xd7));
      if (local_10 == (code *)0x0) {
        return;
      }
    }
    (*local_10)(&local_20,&local_20,3);
    break;
  case 0x3000f14a:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x42f,"ADV_PID_DASH_SET_DVR_FRMT_FLASH_RES: %d",
                *(undefined1 *)*plVar2);
      local_10 = FUN_001f1438;
      pcStack_8 = FUN_001f1fa8;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_e8 = lVar1;
                    /* try { // try from 00200d1c to 00200d2b has its CatchHandler @ 002015b8 */
        FUN_001f1fa8(&local_20,(DrivingRecordCardFormatSetting *)(this + 0xc1));
        notifyDrivingRecordCardFormatSettingChanged
                  (this,(DrivingRecordCardFormatSetting *)(this + 0xc1));
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_DVR_FRMT_FLASH_RES received data error";
    uVar3 = 0x438;
    goto LAB_002013b0;
  case 0x3000f14b:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x443,"ADV_PID_DASH_SET_DVR_RECOV_TO_FCTRY: %d",
                *(undefined1 *)*plVar2);
      local_10 = FUN_001f1468;
      pcStack_8 = FUN_001f1fd0;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_e0 = lVar1;
                    /* try { // try from 00200db4 to 00200dc3 has its CatchHandler @ 00201660 */
        FUN_001f1fd0(&local_20,(DrivingRecordRecoverFactorySetting *)(this + 0xc2));
        notifyDrivingRecordCardRecoverFactoryChanged
                  (this,(DrivingRecordRecoverFactorySetting *)(this + 0xc2));
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_DVR_RECOV_TO_FCTRY received data error";
    uVar3 = 0x44c;
    goto LAB_002013b0;
  case 0x3000f14c:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x483,"ADV_PID_DASH_SET_PRIVACY_MODE: %d",*(undefined1 *)*plVar2);
      local_10 = FUN_001f1568;
      pcStack_8 = FUN_001f1558;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_c0 = lVar1;
        FUN_001f1558(&local_20,this + 0xc3);
                    /* try { // try from 002009e0 to 002009e3 has its CatchHandler @ 0020175c */
        notifyDrivingRecordCardSetPrivacyChanged(this,extraout_x1);
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_PRIVACY_MODE received data error";
    uVar3 = 0x48b;
    goto LAB_002013b0;
  case 0x3000f14d:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x453,"ADV_PID_DASH_SET_RESOLUTION: %d",*(undefined1 *)*plVar2);
      local_10 = FUN_001f14a8;
      pcStack_8 = FUN_001f1498;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_d8 = lVar1;
        FUN_001f1498(&local_20,this + 0xc4);
                    /* try { // try from 00200a74 to 00200a77 has its CatchHandler @ 00201620 */
        notifyDrivingRecordCardSetResolutionChanged(this,extraout_x1_00);
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_RESOLUTION received data error";
    uVar3 = 0x45b;
    goto LAB_002013b0;
  case 0x3000f14f:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x473,"ADV_PID_DASH_SET_HONK_CAPTURE_FCT: %d",*(undefined1 *)*plVar2)
      ;
      local_10 = FUN_001f1528;
      pcStack_8 = FUN_001f1518;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_c8 = lVar1;
        FUN_001f1518(&local_20,this + 0xc6);
                    /* try { // try from 00200fa4 to 00200fa7 has its CatchHandler @ 00201600 */
        notifyDrivingRecordCardSetHornCaptureChanged(this,extraout_x1_01);
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_HONK_CAPTURE_FCT received data error";
    uVar3 = 0x47b;
    goto LAB_002013b0;
  case 0x3000f150:
    if ((undefined1 *)*plVar2 != (undefined1 *)0x0) {
      _mmi_vlog(6,"VCSService",0x463,"ADV_PID_DASH_SET_VIDEO_WATERMARK: %d",*(undefined1 *)*plVar2);
      local_10 = FUN_001f14e8;
      pcStack_8 = FUN_001f14d8;
      lVar1 = **(long **)param_5;
      if ((*(long **)param_5)[1] != lVar1) {
        local_d0 = lVar1;
        FUN_001f14d8(&local_20,this + 0xc5);
                    /* try { // try from 00201038 to 0020103b has its CatchHandler @ 00201640 */
        notifyDrivingRecordCardSetVideoWaterMarkChanged(this,extraout_x1_02);
        if (local_10 == (code *)0x0) {
          return;
        }
      }
      (*local_10)(&local_20,&local_20,3);
      return;
    }
    pcVar4 = "ADV_PID_DASH_SET_VIDEO_WATERMARK received data error";
    uVar3 = 0x46b;
LAB_002013b0:
    _mmi_vlog(3,"VCSService",uVar3,pcVar4);
  }
  return;
}

