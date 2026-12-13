// 功能：功能未能确认；可见对 AEvent::getEventType、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent
// address: 0x160bb8
// body: available
// range: 0x160bb8-0x16271f inclusive
// range: 0x16274c-0x16274f inclusive
// range: 0x162788-0x16278b inclusive
// range: 0x1627a0-0x1627ab inclusive
// range: 0x1627c0-0x1627c3 inclusive
// range: 0x162820-0x162823 inclusive
// range: 0x16283c-0x16283f inclusive
// range: 0x162854-0x16285b inclusive
// range: 0x16286c-0x16289b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16274c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x162788 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1627a0 to 0x138284 FUN_00138284 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1627a4 to 0x138284 FUN_00138284 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1627a8 to 0x138284 FUN_00138284 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1627c0 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x162820 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is exclu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00162624) */
/* WARNING: Removing unreachable block (ram,0x00162634) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent
          (ECSDKCarInfoManagerImpl *this,shared_ptr *param_1)

{
  long *plVar1;
  int *piVar2;
  undefined1 uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  long *plVar11;
  undefined *puVar12;
  char *pcVar13;
  void *__dest;
  void *pvVar14;
  bool *pbVar15;
  undefined4 *__dest_00;
  void *pvVar16;
  long lVar17;
  size_t sVar18;
  AEvent *pAVar19;
  ulong uVar20;
  size_t sVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  long *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_90;
  long *local_88;
  undefined8 local_80;
  undefined4 *local_78;
  undefined2 local_70;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  char local_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  void *local_60;
  void *local_58;
  long local_50;
  void *local_48;
  void *local_40;
  long local_38;
  void *local_30;
  void *local_28;
  long local_20;
  void *local_18;
  void *local_10;
  long local_8;
  
  local_c0 = (long *)0x0;
                    /* try { // try from 00160be4 to 00160be7 has its CatchHandler @ 00162804 */
  uVar9 = AEvent::getEventType(*(AEvent **)param_1);
  switch(uVar9) {
  case 0:
    local_80 = (char *)&local_70;
    local_b8 = (undefined4 *)0x11;
    pAVar19 = *(AEvent **)param_1;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_b8);
    local_70 = SUB82(local_b8,0);
    uStack_6e = (undefined1)((ulong)local_b8 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_b8 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_b8 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_b8 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_b8 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_b8 >> 0x38);
    builtin_strncpy(local_80,"ECVehicleLocation",0x11);
    local_78 = local_b8;
    local_80[(long)local_b8] = '\0';
                    /* try { // try from 00160e78 to 00160e7b has its CatchHandler @ 001627d8 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00160eac to 00160f6f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork17ECVehicleLocationE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork17ECVehicleLocationE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[2];
      uVar9 = *(undefined4 *)((long)local_c0 + 0x14);
      lVar7 = local_c0[3];
      uVar22 = *(undefined4 *)((long)local_c0 + 0x1c);
      lVar6 = local_c0[4];
      uVar23 = *(undefined4 *)((long)local_c0 + 0x24);
      lVar17 = local_c0[1];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0xe0))
                         ((int)lVar5,uVar9,(int)lVar7,uVar22,(int)lVar6,uVar23,plVar11,lVar17);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadLocation successfully");
      }
      else {
                    /* try { // try from 001623dc to 0016244b has its CatchHandler @ 00162804 */
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLocation failed, return value: %d",
              iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLocation find ECvariant failed");
    break;
  case 1:
    local_80 = (char *)&local_70;
    pAVar19 = *(AEvent **)param_1;
    local_b0 = (undefined4 *)0x10;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_b0);
    local_70 = SUB82(local_b0,0);
    uStack_6e = (undefined1)((ulong)local_b0 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_b0 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_b0 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_b0 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_b0 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_b0 >> 0x38);
    builtin_strncpy(local_80,"ECCompassBearing",0x10);
    local_78 = local_b0;
    local_80[(long)local_b0] = '\0';
                    /* try { // try from 00160fac to 00160faf has its CatchHandler @ 001628b0 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00160fe0 to 0016105f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork16ECCompassBearingE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork16ECCompassBearingE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      lVar7 = local_c0[2];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0xe8))((int)lVar5,uVar9,(int)lVar7);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadCompassBearing successfully");
      }
      else {
                    /* try { // try from 00162490 to 001624b7 has its CatchHandler @ 00162804 */
        ecLog(0x10,4,"ERROR",
              "[ECSDKCarInfoManagerImpl]:uploadCompassBearing failed, return value: %d",iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadCompassBearing find ECvariant failed");
    break;
  case 2:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x56;
    uStack_6d = 0x65;
    uStack_6c = 0x68;
    uStack_6b = 0x69;
    uStack_6a = 99;
    uStack_69 = 0x6c;
    local_68 = 'e';
    uStack_67 = 0x53;
    uStack_66 = 0x70;
    uStack_65 = 0x65;
    uStack_64 = 0x65;
    uStack_63 = 100;
    local_78 = (undefined4 *)0xe;
    uStack_62 = 0;
                    /* try { // try from 00161774 to 00161777 has its CatchHandler @ 0016277c */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001617a8 to 0016182b has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork14ECVehicleSpeedE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork14ECVehicleSpeedE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      lVar7 = local_c0[2];
      uVar3 = *(undefined1 *)((long)local_c0 + 0xc);
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0xf0))((int)lVar5,(int)lVar7,plVar11,uVar3);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed successfully");
      }
      else {
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed failed, return value: %d"
              ,iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadVehicleSpeed find ECvariant failed");
    break;
  case 3:
    local_80 = (char *)&local_70;
    local_70 = 0x7072;
    uStack_6e = 0x6d;
    local_78 = (undefined4 *)0x3;
    uStack_6d = 0;
                    /* try { // try from 001613b8 to 001613bb has its CatchHandler @ 001628a0 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEngineRpm find ECvariant failed");
    }
    else {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001613ec to 00161463 has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != _notify_all) &&
          ((*pcVar13 == '*' || (iVar10 = strcmp(pcVar13,_notify_all), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0xf8))((int)lVar5);
      if (iVar10 != 0) {
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEngineRpm failed, return value: %d",
              iVar10);
        goto LAB_00160cec;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadEngineRpm successfully");
    }
    break;
  case 4:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x4f;
    uStack_6d = 100;
    uStack_6c = 0x6f;
    uStack_6b = 0x6d;
    uStack_6a = 0x65;
    uStack_69 = 0x74;
    local_68 = 'e';
    uStack_67 = 0x72;
    local_78 = (undefined4 *)0xa;
    uStack_66 = 0;
                    /* try { // try from 00161af0 to 00161af3 has its CatchHandler @ 0016276c */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00161b24 to 00161b9f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork10ECOdometerE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork10ECOdometerE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x100))((int)lVar5,plVar11,uVar9);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadOdometer successfully");
      }
      else {
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadOdometer failed, return value: %d",
              iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadOdometer find ECvariant failed");
    break;
  case 5:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x4f;
    uStack_6d = 100;
    uStack_6c = 0x6f;
    uStack_6b = 0x6d;
    uStack_6a = 0x65;
    uStack_69 = 0x74;
    local_68 = 'e';
    uStack_67 = 0x72;
    local_78 = (undefined4 *)0xa;
    uStack_66 = 0;
                    /* try { // try from 00161188 to 0016118b has its CatchHandler @ 001628b8 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001611bc to 0016123f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork12ECFuelStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork12ECFuelStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      lVar7 = local_c0[2];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x108))((int)lVar5,plVar11,uVar9,(char)lVar7);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadFuelStatus successfully");
      }
      else {
        ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadFuelStatus failed, return value: %d",
              iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadFuelStatus find ECvariant failed");
    break;
  case 6:
    local_80 = (char *)&local_70;
    local_70 = 0x7369;
    uStack_6e = 0x42;
    uStack_6d = 0x72;
    uStack_6c = 0x61;
    uStack_6b = 0x6b;
    uStack_6a = 0x65;
    uStack_69 = 0x4f;
    local_68 = 'n';
    local_78 = (undefined4 *)0x9;
    uStack_67 = 0;
                    /* try { // try from 00161920 to 00161923 has its CatchHandler @ 00162784 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
      ecLog(0x10,4,"ERROR",
            "[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus find ECvariant failed");
    }
    else {
                    /* try { // try from 00161948 to 001619b7 has its CatchHandler @ 00162804 */
      pbVar15 = ecVarCast<bool>((ECVariant *)&local_c0);
      if (pbVar15 == (bool *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      bVar4 = *pbVar15;
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x110))(plVar11,bVar4);
      if (iVar10 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus failed, return value: %d",iVar10);
        goto LAB_00160cec;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadParkingBrakeStatus successfully");
    }
    break;
  case 7:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x47;
    uStack_6d = 0x65;
    uStack_6c = 0x61;
    uStack_6b = 0x72;
    uStack_6a = 0x54;
    uStack_69 = 0x79;
    local_68 = 'p';
    uStack_67 = 0x65;
    local_78 = (undefined4 *)0xa;
    uStack_66 = 0;
                    /* try { // try from 0016156c to 0016156f has its CatchHandler @ 001628a8 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGearStatus find ECvariant failed");
    }
    else {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001615a0 to 0016163f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork10ECGearTypeE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork10ECGearTypeE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x118))(plVar11,(int)lVar5);
      if (iVar10 != 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGearStatus failed, return value: %d",
              iVar10);
        goto LAB_00160cec;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGearStatus successfully");
    }
    break;
  case 8:
    local_80 = (char *)&local_70;
    local_a8 = (undefined4 *)0x13;
    pAVar19 = *(AEvent **)param_1;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_a8);
    local_70 = SUB82(local_a8,0);
    uStack_6e = (undefined1)((ulong)local_a8 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_a8 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_a8 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_a8 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_a8 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_a8 >> 0x38);
    builtin_strncpy(local_80,"ECEnvironmentStatus",0x13);
    local_78 = local_a8;
    local_80[(long)local_a8] = '\0';
                    /* try { // try from 00161d04 to 00161d07 has its CatchHandler @ 00162774 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00161d38 to 00161de3 has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork19ECEnvironmentStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork19ECEnvironmentStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      lVar7 = local_c0[2];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x128))((int)lVar5,uVar9,plVar11,(int)lVar7);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus failed, return value: %d",iVar10);
      }
      goto LAB_00160cec;
    }
                    /* try { // try from 00162154 to 00162337 has its CatchHandler @ 00162804 */
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadEnvironmentStatus find ECvariant failed");
    break;
  case 9:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x44;
    uStack_6d = 0x72;
    uStack_6c = 0x69;
    uStack_6b = 0x76;
    uStack_6a = 0x69;
    uStack_69 = 0x6e;
    local_68 = 'g';
    uStack_67 = 0x53;
    uStack_66 = 0x74;
    uStack_65 = 0x61;
    uStack_64 = 0x74;
    uStack_63 = 0x75;
    uStack_62 = 0x73;
    local_78 = (undefined4 *)0xf;
    uStack_61 = 0;
                    /* try { // try from 001610a0 to 001610a3 has its CatchHandler @ 001628ac */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadDrivingStatus find ECvariant failed");
    }
    else {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001610d4 to 00161147 has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork15ECDrivingStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork15ECDrivingStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x130))(plVar11,(int)lVar5);
      if (iVar10 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadDrivingStatus failed, return value: %d",iVar10);
        goto LAB_00160cec;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDrivingStatus successfully");
    }
    break;
  case 10:
    local_80 = (char *)&local_70;
    local_70 = 0x7270;
    uStack_6e = 0x65;
    uStack_6d = 0x73;
    uStack_6c = 0x65;
    uStack_6b = 0x6e;
    uStack_6a = 0x74;
    local_78 = (undefined4 *)0x7;
    uStack_69 = 0;
                    /* try { // try from 00161870 to 00161873 has its CatchHandler @ 00162778 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadPassengerStatus find ECvariant failed");
    }
    else {
                    /* try { // try from 00161898 to 001618db has its CatchHandler @ 00162804 */
      pbVar15 = ecVarCast<bool>((ECVariant *)&local_c0);
      if (pbVar15 == (bool *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      bVar4 = *pbVar15;
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x138))(plVar11,bVar4);
      if (iVar10 != 0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadPassengerStatus failed, return value: %d",iVar10);
        goto LAB_00160cec;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadPassengerStatus successfully");
    }
    break;
  case 0xb:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x44;
    uStack_6d = 0x6f;
    uStack_6c = 0x6f;
    uStack_6b = 0x72;
    uStack_6a = 0x53;
    uStack_69 = 0x74;
    local_68 = 'a';
    uStack_67 = 0x74;
    uStack_66 = 0x75;
    uStack_65 = 0x73;
    local_78 = (undefined4 *)0xc;
    uStack_64 = 0;
                    /* try { // try from 001614a8 to 001614ab has its CatchHandler @ 0016289c */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
                    /* try { // try from 001614d4 to 001614d7 has its CatchHandler @ 00162804 */
      ecVarCast<ECSDKFrameWork::ECDoorStatus>((ECVariant *)&local_c0);
                    /* try { // try from 001614d8 to 0016151f has its CatchHandler @ 0016285c */
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x140))
                         (plVar11,(ulong)local_80 & 0xff,local_80._1_1_,local_78,
                          CONCAT13(uStack_6d,CONCAT12(uStack_6e,local_70)) - (int)local_78);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDoorStatus successfully");
      }
      else {
                    /* try { // try from 0016246c to 0016246f has its CatchHandler @ 0016285c */
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadDoorStatus failed, return value: %d",
              iVar10);
      }
LAB_00161520:
      if (local_78 != (undefined4 *)0x0) {
        operator_delete(local_78);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadDoorStatus find ECvariant failed");
    break;
  case 0xc:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x4c;
    uStack_6d = 0x69;
    uStack_6c = 0x67;
    uStack_6b = 0x68;
    uStack_6a = 0x74;
    uStack_69 = 0x53;
    local_68 = 't';
    uStack_67 = 0x61;
    uStack_66 = 0x74;
    uStack_65 = 0x75;
    uStack_64 = 0x73;
    local_78 = (undefined4 *)0xd;
    uStack_63 = 0;
                    /* try { // try from 00161be0 to 00161be3 has its CatchHandler @ 00162750 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00161c14 to 00161cbf has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork13ECLightStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork13ECLightStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[2];
      lVar7 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x148))(plVar11,(int)lVar7,uVar9,(char)lVar5);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadLightStatus successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadLightStatus failed, return value: %d",
              iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadLightStatus find ECvariant failed");
    break;
  case 0xd:
    local_80 = (char *)&local_70;
    local_70 = 0x6974;
    uStack_6e = 0x72;
    uStack_6d = 0x65;
    uStack_6c = 0x50;
    uStack_6b = 0x72;
    uStack_6a = 0x65;
    uStack_69 = 0x73;
    local_68 = 's';
    uStack_67 = 0x75;
    uStack_66 = 0x72;
    uStack_65 = 0x65;
    uStack_64 = 0x73;
    local_78 = (undefined4 *)0xd;
    uStack_63 = 0;
                    /* try { // try from 00161280 to 00161283 has its CatchHandler @ 001628b4 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001612b4 to 0016130f has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "St6vectorIfSaIfEE") &&
          ((*pcVar13 == '*' || (iVar10 = strcmp(pcVar13,"St6vectorIfSaIfEE"), iVar10 != 0)))) ||
         (plVar11 = local_c0, local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      pvVar16 = (void *)local_c0[1];
      pvVar14 = (void *)local_c0[2];
      sVar18 = (long)pvVar14 - (long)pvVar16;
      if ((long)sVar18 >> 2 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x3fffffffffffffff < (ulong)((long)sVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(sVar18);
        pvVar16 = (void *)plVar11[1];
        pvVar14 = (void *)plVar11[2];
        sVar18 = (long)pvVar14 - (long)pvVar16;
      }
      if (pvVar16 != pvVar14) {
        memmove(__dest,pvVar16,sVar18);
      }
                    /* try { // try from 00161330 to 0016136b has its CatchHandler @ 00162840 */
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x150))(plVar11,__dest,sVar18 >> 2 & 0xffffffff);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadTirePressure successfully");
      }
      else {
                    /* try { // try from 001623b8 to 001623bb has its CatchHandler @ 00162840 */
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadTirePressure failed, return value: %d"
              ,iVar10);
      }
      if (__dest != (void *)0x0) {
        operator_delete(__dest);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadTirePressure find ECvariant failed");
    break;
  case 0xe:
    local_80 = (char *)&local_70;
    local_a0 = (undefined4 *)0x15;
    pAVar19 = *(AEvent **)param_1;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_a0);
    local_70 = SUB82(local_a0,0);
    uStack_6e = (undefined1)((ulong)local_a0 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_a0 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_a0 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_a0 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_a0 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_a0 >> 0x38);
    builtin_strncpy(local_80,"ECAccelerometerStatus",0x15);
    local_78 = local_a0;
    local_80[(long)local_a0] = '\0';
                    /* try { // try from 001619fc to 001619ff has its CatchHandler @ 00162780 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00161a30 to 00161aaf has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork21ECAccelerometerStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork21ECAccelerometerStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      lVar7 = local_c0[2];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x158))(plVar11,(int)lVar5,uVar9,(int)lVar7);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus successfully");
      }
      else {
                    /* try { // try from 001624fc to 0016261f has its CatchHandler @ 00162804 */
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus failed, return value: %d",iVar10)
        ;
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadAccelerometerStatus find ECvariant failed"
         );
    break;
  case 0xf:
    local_80 = (char *)&local_70;
    local_98 = (undefined4 *)0x11;
    pAVar19 = *(AEvent **)param_1;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_98);
    local_70 = SUB82(local_98,0);
    uStack_6e = (undefined1)((ulong)local_98 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_98 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_98 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_98 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_98 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_98 >> 0x38);
    builtin_strncpy(local_80,"ECGyroscopeStatus",0x11);
    local_78 = local_98;
    local_80[(long)local_98] = '\0';
                    /* try { // try from 00161680 to 00161683 has its CatchHandler @ 001628a4 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 001616b4 to 00161733 has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork17ECGyroscopeStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork17ECGyroscopeStatusE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00162854 to 0016289b has its CatchHandler @ 00162804 */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      lVar7 = local_c0[2];
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x160))((int)lVar5,uVar9,(int)lVar7);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus failed, return value: %d",iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGyroscopeStatus find ECvariant failed");
    break;
  case 0x10:
    local_80 = (char *)&local_70;
    local_90 = (undefined4 *)0x14;
    pAVar19 = *(AEvent **)param_1;
    local_80 = (char *)std::__cxx11::string::_M_create((ulong *)&local_80,(ulong)&local_90);
    local_70 = SUB82(local_90,0);
    uStack_6e = (undefined1)((ulong)local_90 >> 0x10);
    uStack_6d = (undefined1)((ulong)local_90 >> 0x18);
    uStack_6c = (undefined1)((ulong)local_90 >> 0x20);
    uStack_6b = (undefined1)((ulong)local_90 >> 0x28);
    uStack_6a = (undefined1)((ulong)local_90 >> 0x30);
    uStack_69 = (undefined1)((ulong)local_90 >> 0x38);
    builtin_strncpy(local_80,"ECGpsSatelliteStatus",0x14);
    local_78 = local_90;
    local_80[(long)local_90] = '\0';
                    /* try { // try from 00161e24 to 00161e27 has its CatchHandler @ 00162770 */
    cVar8 = AEvent::findVariant(pAVar19,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00161e58 to 00161ecb has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork20ECGpsSatelliteStatusE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork20ECGpsSatelliteStatusE"), iVar10 != 0)))) ||
         (plVar11 = local_c0, local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      __dest_00 = (undefined4 *)0x0;
      local_80 = (char *)local_c0[1];
      uVar20 = local_c0[3] - local_c0[2];
      local_78 = (undefined4 *)0x0;
      local_70 = 0;
      uStack_6e = 0;
      uStack_6d = 0;
      uStack_6c = 0;
      uStack_6b = 0;
      uStack_6a = 0;
      uStack_69 = 0;
      local_68 = 0;
      uStack_67 = 0;
      uStack_66 = 0;
      uStack_65 = 0;
      uStack_64 = 0;
      uStack_63 = 0;
      uStack_62 = 0;
      uStack_61 = 0;
      if ((long)uVar20 >> 2 != 0) {
        if (0x3fffffffffffffff < (ulong)((long)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00162788 to 001627c3 has its CatchHandler @ 00162804 */
          std::__throw_bad_alloc();
        }
        __dest_00 = operator_new(uVar20);
      }
      lVar5 = (long)__dest_00 + uVar20;
      local_70 = SUB82(__dest_00,0);
      uStack_6e = (undefined1)((ulong)__dest_00 >> 0x10);
      uStack_6d = (undefined1)((ulong)__dest_00 >> 0x18);
      uStack_6c = (undefined1)((ulong)__dest_00 >> 0x20);
      uStack_6b = (undefined1)((ulong)__dest_00 >> 0x28);
      uStack_6a = (undefined1)((ulong)__dest_00 >> 0x30);
      uStack_69 = (undefined1)((ulong)__dest_00 >> 0x38);
      local_68 = (char)lVar5;
      uStack_67 = (undefined1)((ulong)lVar5 >> 8);
      uStack_66 = (undefined1)((ulong)lVar5 >> 0x10);
      uStack_65 = (undefined1)((ulong)lVar5 >> 0x18);
      uStack_64 = (undefined1)((ulong)lVar5 >> 0x20);
      uStack_63 = (undefined1)((ulong)lVar5 >> 0x28);
      uStack_62 = (undefined1)((ulong)lVar5 >> 0x30);
      uStack_61 = (undefined1)((ulong)lVar5 >> 0x38);
      sVar18 = plVar11[3] - plVar11[2];
      local_78 = __dest_00;
      if (sVar18 != 0) {
        __dest_00 = memmove(__dest_00,(void *)plVar11[2],sVar18);
      }
      lVar5 = (long)__dest_00 + sVar18;
      local_70 = (undefined2)lVar5;
      uStack_6e = (undefined1)((ulong)lVar5 >> 0x10);
      uStack_6d = (undefined1)((ulong)lVar5 >> 0x18);
      uStack_6c = (undefined1)((ulong)lVar5 >> 0x20);
      uStack_6b = (undefined1)((ulong)lVar5 >> 0x28);
      uStack_6a = (undefined1)((ulong)lVar5 >> 0x30);
      uStack_69 = (undefined1)((ulong)lVar5 >> 0x38);
      pvVar16 = (void *)0x0;
      local_60 = (void *)0x0;
      local_58 = (void *)0x0;
      local_50 = 0;
      uVar20 = plVar11[6] - plVar11[5];
      if ((long)uVar20 >> 2 != 0) {
        if (0x3fffffffffffffff < (ulong)((long)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016274c to 0016274f has its CatchHandler @ 00162720 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00161f2c to 00161f2f has its CatchHandler @ 00162720 */
        pvVar16 = operator_new(uVar20);
      }
      local_50 = (long)pvVar16 + uVar20;
      sVar18 = plVar11[6] - plVar11[5];
      local_60 = pvVar16;
      if (sVar18 != 0) {
        local_58 = pvVar16;
        pvVar16 = memmove(pvVar16,(void *)plVar11[5],sVar18);
      }
      local_58 = (void *)((long)pvVar16 + sVar18);
      pvVar16 = (void *)0x0;
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      uVar20 = plVar11[9] - plVar11[8];
      local_38 = 0;
      if (uVar20 != 0) {
                    /* try { // try from 0016270c to 0016270f has its CatchHandler @ 001627c4 */
        pvVar16 = operator_new(uVar20);
      }
      local_38 = (long)pvVar16 + uVar20;
      sVar18 = plVar11[9] - plVar11[8];
      sVar21 = 0;
      local_48 = pvVar16;
      if (sVar18 != 0) {
        local_40 = pvVar16;
        pvVar16 = memmove(pvVar16,(void *)plVar11[8],sVar18);
        sVar21 = sVar18;
      }
      local_40 = (void *)((long)pvVar16 + sVar21);
      pvVar16 = (void *)0x0;
      uVar20 = plVar11[0xc] - plVar11[0xb];
      local_30 = (void *)0x0;
      local_28 = (void *)0x0;
      local_20 = 0;
      if ((long)uVar20 >> 2 != 0) {
        if (0x3fffffffffffffff < (ulong)((long)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00162820 to 00162823 has its CatchHandler @ 0016280c */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00161fe0 to 00161fe3 has its CatchHandler @ 0016280c */
        pvVar16 = operator_new(uVar20);
      }
      local_20 = (long)pvVar16 + uVar20;
      sVar18 = plVar11[0xc] - plVar11[0xb];
      local_30 = pvVar16;
      if (sVar18 != 0) {
        local_28 = pvVar16;
        pvVar16 = memmove(pvVar16,(void *)plVar11[0xb],sVar18);
      }
      local_28 = (void *)((long)pvVar16 + sVar18);
      pvVar16 = (void *)0x0;
      local_18 = (void *)0x0;
      local_10 = (void *)0x0;
      local_8 = 0;
      uVar20 = plVar11[0xf] - plVar11[0xe];
      if ((long)uVar20 >> 2 != 0) {
        if (0x3fffffffffffffff < (ulong)((long)uVar20 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016283c to 0016283f has its CatchHandler @ 00162824 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00162044 to 00162047 has its CatchHandler @ 00162824 */
        pvVar16 = operator_new(uVar20);
      }
      local_8 = (long)pvVar16 + uVar20;
      sVar18 = plVar11[0xf] - plVar11[0xe];
      local_18 = pvVar16;
      if (sVar18 != 0) {
        local_10 = pvVar16;
        pvVar16 = memmove(pvVar16,(void *)plVar11[0xe],sVar18);
      }
      local_10 = (void *)((long)pvVar16 + sVar18);
                    /* try { // try from 0016207c to 00162107 has its CatchHandler @ 0016278c */
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x168))
                         (plVar11,(ulong)local_80 & 0xffffffff,local_80._4_4_,local_78,
                          (ulong)(CONCAT17(uStack_69,
                                           CONCAT16(uStack_6a,
                                                    CONCAT15(uStack_6b,
                                                             CONCAT14(uStack_6c,
                                                                      CONCAT13(uStack_6d,
                                                                               CONCAT12(uStack_6e,
                                                                                        local_70))))
                                                   )) - (long)local_78) >> 2 & 0xffffffff,local_60,
                          (ulong)((long)local_58 - (long)local_60) >> 2 & 0xffffffff,local_48,
                          (int)local_40 - (int)local_48,local_30,
                          (int)((long)local_28 - (long)local_30 >> 2),local_18,
                          (int)((long)local_10 - (long)local_18 >> 2));
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus successfully");
      }
      else {
                    /* try { // try from 001624d8 to 001624db has its CatchHandler @ 0016278c */
        ecLog(0x10,1,"DEBUG",
              "[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus failed, return value: %d",iVar10);
      }
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
      }
      if (local_30 != (void *)0x0) {
        operator_delete(local_30);
      }
      if (local_48 != (void *)0x0) {
        operator_delete(local_48);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      goto LAB_00161520;
    }
                    /* try { // try from 00162374 to 00162397 has its CatchHandler @ 00162804 */
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadGpsSatelliteStatus find ECvariant failed")
    ;
    break;
  case 0x11:
    local_80 = (char *)&local_70;
    local_70 = 0x4345;
    uStack_6e = 0x53;
    uStack_6d = 0x65;
    uStack_6c = 0x6e;
    uStack_6b = 0x73;
    uStack_6a = 0x6f;
    uStack_69 = 0x72;
    local_68 = 'E';
    uStack_67 = 0x72;
    uStack_66 = 0x72;
    uStack_65 = 0x6f;
    uStack_64 = 0x72;
    local_78 = (undefined4 *)0xd;
    uStack_63 = 0;
                    /* try { // try from 00160d60 to 00160d63 has its CatchHandler @ 00162800 */
    cVar8 = AEvent::findVariant(*(AEvent **)param_1,(string *)&local_80,(ECVariant *)&local_c0);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 != '\0') {
      if (local_c0 == (long *)0x0) {
        puVar12 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00160d94 to 00160e37 has its CatchHandler @ 00162804 */
        puVar12 = (undefined *)(**(code **)(*local_c0 + 0x10))();
      }
      pcVar13 = *(char **)(puVar12 + 8);
      if (((pcVar13 != "N14ECSDKFrameWork13ECSensorErrorE") &&
          ((*pcVar13 == '*' ||
           (iVar10 = strcmp(pcVar13,"N14ECSDKFrameWork13ECSensorErrorE"), iVar10 != 0)))) ||
         (local_c0 == (long *)0xfffffffffffffff8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00138284();
      }
      lVar5 = local_c0[1];
      uVar9 = *(undefined4 *)((long)local_c0 + 0xc);
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar10 = (**(code **)(*plVar11 + 0x170))(plVar11,(int)lVar5,uVar9);
      if (iVar10 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadSensorError successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKCarInfoManagerImpl]:uploadSensorError failed, return value: %d",
              iVar10);
      }
      goto LAB_00160cec;
    }
    ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadSensorError find ECvariant failed");
    break;
  case 0x12:
    local_80 = (char *)&local_70;
    local_90 = (undefined4 *)0x0;
    local_88 = (long *)0x0;
    local_78 = (undefined4 *)0x4;
    local_70 = 0x6164;
    uStack_6e = 0x74;
    uStack_6d = 0x61;
    uStack_6c = 0;
                    /* try { // try from 00160c3c to 00160c3f has its CatchHandler @ 001627dc */
    cVar8 = AEvent::findABuffer(*(AEvent **)param_1,(string *)&local_80,(shared_ptr *)&local_90);
    if (local_80 != (char *)&local_70) {
      operator_delete(local_80);
    }
    if (cVar8 == '\0') {
                    /* try { // try from 00162354 to 00162357 has its CatchHandler @ 001627ac */
      ecLog(0x10,4,"ERROR","[ECSDKCarInfoManagerImpl]:uploadVehicleInfo find ECvariant failed");
    }
    else {
                    /* try { // try from 00160c60 to 00160c7b has its CatchHandler @ 001627ac */
      plVar11 = (long *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*plVar11 + 0x178))(plVar11,*(undefined8 *)(local_90 + 2),*local_90);
    }
    plVar11 = local_88;
    if (local_88 != (long *)0x0) {
      plVar1 = local_88 + 1;
      do {
        lVar5 = *plVar1;
        cVar8 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *(int *)plVar1 = (int)lVar5 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if ((int)lVar5 == 1) {
        (**(code **)(*local_88 + 0x10))(local_88);
        piVar2 = (int *)((long)plVar11 + 0xc);
        do {
          iVar10 = *piVar2;
          cVar8 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
  }
  iVar10 = 0;
LAB_00160cec:
  if (local_c0 != (long *)0x0) {
    (**(code **)(*local_c0 + 8))();
  }
  return iVar10;
}

