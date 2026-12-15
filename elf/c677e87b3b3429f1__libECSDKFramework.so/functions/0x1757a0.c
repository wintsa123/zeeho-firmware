// 功能：ECSDKToolKitImpl：处理 GenerateQRCodeUrl。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl
// address: 0x1757a0
// body: available
// range: 0x1757a0-0x1769d7 inclusive
// range: 0x176a10-0x176a43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1769a0 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001766f8) */
/* WARNING: Removing unreachable block (ram,0x00176708) */
/* WARNING: Removing unreachable block (ram,0x001768b0) */
/* WARNING: Removing unreachable block (ram,0x001768c0) */
/* ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl(std::shared_ptr<AEvent> const&) */

undefined8 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  undefined8 ***pppuVar4;
  ulong **ppuVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  char *pcVar10;
  ulong *puVar11;
  void *pvVar12;
  long *plVar13;
  size_t sVar14;
  ulong uVar15;
  undefined8 uVar16;
  AEvent *pAVar17;
  int local_544;
  long *local_540;
  long local_538;
  undefined4 local_530;
  long local_528;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_520;
  long local_518;
  long local_510;
  undefined1 *local_508;
  char *local_500;
  undefined1 local_4f8 [16];
  undefined8 ***local_4e8;
  ulong local_4e0;
  ulong **local_4d8 [2];
  ulong **local_4c8;
  ulong local_4c0;
  ulong *local_4b8 [2];
  ulong *local_4a8;
  ulong local_4a0;
  ulong local_498 [2];
  ulong *local_488;
  ulong local_480;
  ulong local_478 [2];
  ulong *local_468;
  ulong local_460;
  ulong local_458 [2];
  ulong *local_448;
  ulong local_440;
  ulong local_438 [2];
  ulong *local_428;
  ulong local_420;
  ulong local_418 [2];
  long local_408;
  ulong ***local_400;
  size_t local_3f8;
  ulong **local_3f0 [2];
  ulong **local_3e0;
  size_t local_3d8;
  ulong *local_3d0 [2];
  ulong *local_3c0;
  size_t local_3b8;
  ulong local_3b0 [2];
  ulong *local_3a0;
  ulong local_398;
  ulong local_390 [2];
  ulong *local_380;
  size_t local_378;
  ulong local_370 [2];
  ulong *local_360;
  size_t local_358;
  ulong local_350 [2];
  ulong *local_340;
  size_t local_338;
  ulong local_330 [2];
  long local_320;
  undefined1 auStack_318 [128];
  undefined1 auStack_298 [128];
  undefined1 auStack_218 [128];
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [128];
  undefined1 auStack_98 [128];
  undefined1 auStack_18 [16];
  long local_8;
  
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl begin");
  local_4e8 = local_4d8;
  local_4e0 = 0;
  local_4c8 = local_4b8;
  local_4a8 = local_498;
  local_488 = local_478;
  local_508 = local_4f8;
  local_468 = local_458;
  local_448 = local_438;
  local_428 = local_418;
  local_540 = (long *)0x0;
  local_500 = (char *)0x0;
  local_4f8[0] = 0;
  local_4d8[0] = (ulong **)((ulong)local_4d8[0] & 0xffffffffffffff00);
  local_4c0 = 0;
  local_4b8[0] = (ulong *)((ulong)local_4b8[0] & 0xffffffffffffff00);
  local_4a0 = 0;
  local_498[0] = local_498[0] & 0xffffffffffffff00;
  local_480 = 0;
  local_478[0] = local_478[0] & 0xffffffffffffff00;
  local_460 = 0;
  local_458[0] = local_458[0] & 0xffffffffffffff00;
  local_440 = 0;
  local_438[0] = local_438[0] & 0xffffffffffffff00;
  local_420 = 0;
  local_418[0] = local_418[0] & 0xffffffffffffff00;
  memset(auStack_318,0,0x318);
  local_400 = local_3f0;
  pAVar17 = *(AEvent **)param_1;
                    /* try { // try from 0017589c to 0017589f has its CatchHandler @ 001768e4 */
  FUN_001736f0((string *)&local_400,"ECQRInfo","");
                    /* try { // try from 001758b0 to 001758b3 has its CatchHandler @ 00176a8c */
  cVar6 = AEvent::findVariant(pAVar17,(string *)&local_400,(ECVariant *)&local_540);
  if (local_400 != local_3f0) {
    operator_delete(local_400);
  }
  if (cVar6 == '\0') {
                    /* try { // try from 001758ec to 00175a2f has its CatchHandler @ 001768e4 */
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl find Variant error");
    uVar16 = 0xfffffffe;
    goto LAB_001758f4;
  }
  if (local_540 == (long *)0x0) {
    puVar9 = &void::typeinfo;
  }
  else {
    puVar9 = (undefined *)(**(code **)(*local_540 + 0x10))();
  }
  pcVar10 = *(char **)(puVar9 + 8);
  if (((pcVar10 != "N14ECSDKFrameWork8ECQRInfoE") &&
      ((*pcVar10 == '*' || (iVar7 = strcmp(pcVar10,"N14ECSDKFrameWork8ECQRInfoE"), iVar7 != 0)))) ||
     (plVar13 = local_540, local_540 == (long *)0xfffffffffffffff8)) {
                    /* try { // try from 001768e0 to 001768e3 has its CatchHandler @ 001768e4 */
    uVar16 = FUN_001382ec();
                    /* catch() { ... } // from try @ 0017589c with catch @ 001768e4
                       catch() { ... } // from try @ 001758ec with catch @ 001768e4
                       catch() { ... } // from try @ 00175e78 with catch @ 001768e4
                       catch() { ... } // from try @ 00175f30 with catch @ 001768e4
                       catch() { ... } // from try @ 00175fc0 with catch @ 001768e4
                       catch() { ... } // from try @ 001768e0 with catch @ 001768e4 */
    goto LAB_001768e8;
  }
  local_400 = local_3f0;
  FUN_001736f0((string *)&local_400,local_540[1],local_540[1] + local_540[2]);
  local_3e0 = local_3d0;
                    /* try { // try from 00175a48 to 00175a4b has its CatchHandler @ 00176a44 */
  FUN_001736f0(&local_3e0,plVar13[5],plVar13[5] + plVar13[6]);
  local_3c0 = local_3b0;
                    /* try { // try from 00175a64 to 00175a67 has its CatchHandler @ 001769a8 */
  FUN_001736f0(&local_3c0,plVar13[9],plVar13[9] + plVar13[10]);
  local_3a0 = local_390;
                    /* try { // try from 00175a80 to 00175a83 has its CatchHandler @ 001769d8 */
  FUN_001736f0(&local_3a0,plVar13[0xd],plVar13[0xd] + plVar13[0xe]);
  local_380 = local_370;
                    /* try { // try from 00175a9c to 00175a9f has its CatchHandler @ 001769f4 */
  FUN_001736f0(&local_380,plVar13[0x11],plVar13[0x11] + plVar13[0x12]);
  local_360 = local_350;
                    /* try { // try from 00175ab8 to 00175abb has its CatchHandler @ 00176a4c */
  FUN_001736f0(&local_360,plVar13[0x15],plVar13[0x15] + plVar13[0x16]);
  local_340 = local_330;
                    /* try { // try from 00175ad4 to 00175ad7 has its CatchHandler @ 00176a94 */
  FUN_001736f0(&local_340,plVar13[0x19],plVar13[0x19] + plVar13[0x1a]);
  ppuVar5 = local_4d8[0];
  pppuVar4 = local_4e8;
  local_320 = plVar13[0x1d];
  if (local_400 == local_3f0) {
    sVar14 = local_3f8;
    if (local_3f8 != 0) {
      if (local_3f8 == 1) {
        *(undefined1 *)local_4e8 = local_3f0[0]._0_1_;
        sVar14 = local_3f8;
      }
      else {
        memcpy(local_4e8,local_400,local_3f8);
        sVar14 = local_3f8;
      }
    }
    *(undefined1 *)((long)local_4e8 + sVar14) = 0;
    local_4e0 = sVar14;
  }
  else {
    if (local_4e8 != local_4d8) {
      local_4e8 = local_400;
      local_4e0 = local_3f8;
      local_4d8[0] = local_3f0[0];
      if (pppuVar4 != (undefined8 ***)0x0) {
        local_400 = pppuVar4;
        local_3f0[0] = ppuVar5;
        goto LAB_00175b1c;
      }
    }
    local_4d8[0] = local_3f0[0];
    local_4e0 = local_3f8;
    local_4e8 = local_400;
    local_400 = local_3f0;
  }
LAB_00175b1c:
  puVar11 = local_4b8[0];
  ppuVar5 = local_4c8;
  local_3f8 = 0;
  *(undefined1 *)local_400 = 0;
  if (local_3e0 == local_3d0) {
    sVar14 = local_3d8;
    if (local_3d8 != 0) {
      if (local_3d8 == 1) {
        *(undefined1 *)local_4c8 = local_3d0[0]._0_1_;
        sVar14 = local_3d8;
      }
      else {
        memcpy(local_4c8,local_3e0,local_3d8);
        sVar14 = local_3d8;
      }
    }
    *(undefined1 *)((long)local_4c8 + sVar14) = 0;
    local_4c0 = sVar14;
  }
  else {
    if (local_4c8 != local_4b8) {
      local_4c8 = local_3e0;
      local_4c0 = local_3d8;
      local_4b8[0] = local_3d0[0];
      if (ppuVar5 != (ulong **)0x0) {
        local_3e0 = ppuVar5;
        local_3d0[0] = puVar11;
        goto LAB_00175b64;
      }
    }
    local_4b8[0] = local_3d0[0];
    local_4c0 = local_3d8;
    local_4c8 = local_3e0;
    local_3e0 = local_3d0;
  }
LAB_00175b64:
  local_3d8 = 0;
  *(undefined1 *)local_3e0 = 0;
  uVar15 = local_3b0[0];
  if (local_3c0 == local_3b0) {
    sVar14 = local_3b8;
    if (local_3b8 != 0) {
      if (local_3b8 == 1) {
        *(undefined1 *)local_4a8 = (undefined1)local_3b0[0];
        sVar14 = local_3b8;
      }
      else {
        memcpy(local_4a8,local_3c0,local_3b8);
        sVar14 = local_3b8;
      }
    }
    *(undefined1 *)((long)local_4a8 + sVar14) = 0;
    *(undefined1 *)local_3c0 = 0;
    local_4a0 = sVar14;
    if (local_3a0 == local_390) goto LAB_00176470;
LAB_00175bc8:
    uVar15 = local_478[0];
    local_3b8 = 0;
    if (local_488 != local_478) {
      local_480 = local_398;
      local_478[0] = local_390[0];
      if (local_488 != (ulong *)0x0) {
        local_390[0] = uVar15;
        puVar11 = local_3a0;
        local_3a0 = local_488;
        goto LAB_00175bf4;
      }
    }
    local_478[0] = local_390[0];
    local_480 = local_398;
    puVar11 = local_3a0;
    local_3a0 = local_390;
  }
  else {
    if ((local_4a8 == local_498) || (local_4a8 == (ulong *)0x0)) {
      puVar11 = local_3b0;
    }
    else {
      local_3b0[0] = local_498[0];
      puVar11 = local_4a8;
    }
    local_498[0] = uVar15;
    local_4a0 = local_3b8;
    local_4a8 = local_3c0;
    *(undefined1 *)puVar11 = 0;
    local_3c0 = puVar11;
    if (local_3a0 != local_390) goto LAB_00175bc8;
LAB_00176470:
    local_3b8 = 0;
    uVar15 = local_398;
    if (local_398 != 0) {
      if (local_398 == 1) {
        *(undefined1 *)local_488 = (undefined1)local_390[0];
      }
      else {
        memcpy(local_488,local_3a0,local_398);
        uVar15 = local_398;
      }
    }
    *(undefined1 *)((long)local_488 + uVar15) = 0;
    puVar11 = local_488;
    local_480 = uVar15;
  }
LAB_00175bf4:
  local_488 = puVar11;
  uVar15 = local_458[0];
  puVar11 = local_468;
  local_398 = 0;
  *(undefined1 *)local_3a0 = 0;
  if (local_380 == local_370) {
    sVar14 = local_378;
    if (local_378 != 0) {
      if (local_378 == 1) {
        *(undefined1 *)local_468 = (undefined1)local_370[0];
        sVar14 = local_378;
      }
      else {
        memcpy(local_468,local_380,local_378);
        sVar14 = local_378;
      }
    }
    *(undefined1 *)((long)local_468 + sVar14) = 0;
    local_460 = sVar14;
  }
  else {
    if (local_468 != local_458) {
      local_468 = local_380;
      local_460 = local_378;
      local_458[0] = local_370[0];
      if (puVar11 != (ulong *)0x0) {
        local_380 = puVar11;
        local_370[0] = uVar15;
        goto LAB_00175c3c;
      }
    }
    local_458[0] = local_370[0];
    local_460 = local_378;
    local_468 = local_380;
    local_380 = local_370;
  }
LAB_00175c3c:
  uVar15 = local_438[0];
  puVar11 = local_448;
  local_378 = 0;
  *(undefined1 *)local_380 = 0;
  if (local_360 == local_350) {
    sVar14 = local_358;
    if (local_358 != 0) {
      if (local_358 == 1) {
        *(undefined1 *)local_448 = (undefined1)local_350[0];
        sVar14 = local_358;
      }
      else {
        memcpy(local_448,local_360,local_358);
        sVar14 = local_358;
      }
    }
    *(undefined1 *)((long)local_448 + sVar14) = 0;
    local_440 = sVar14;
  }
  else {
    if (local_448 != local_438) {
      local_448 = local_360;
      local_440 = local_358;
      local_438[0] = local_350[0];
      if (puVar11 != (ulong *)0x0) {
        local_360 = puVar11;
        local_350[0] = uVar15;
        goto LAB_00175c84;
      }
    }
    local_438[0] = local_350[0];
    local_440 = local_358;
    local_448 = local_360;
    local_360 = local_350;
  }
LAB_00175c84:
  uVar15 = local_418[0];
  puVar11 = local_428;
  local_358 = 0;
  *(undefined1 *)local_360 = 0;
  if (local_340 == local_330) {
    sVar14 = local_338;
    if (local_338 != 0) {
      if (local_338 == 1) {
        *(undefined1 *)local_428 = (undefined1)local_330[0];
        sVar14 = local_338;
      }
      else {
        memcpy(local_428,local_340,local_338);
        sVar14 = local_338;
      }
    }
    *(undefined1 *)((long)local_428 + sVar14) = 0;
    local_420 = sVar14;
  }
  else {
    if (local_428 != local_418) {
      local_428 = local_340;
      local_420 = local_338;
      local_418[0] = local_330[0];
      if (puVar11 != (ulong *)0x0) {
        local_340 = puVar11;
        local_330[0] = uVar15;
        goto LAB_00175ccc;
      }
    }
    local_418[0] = local_330[0];
    local_420 = local_338;
    local_428 = local_340;
    local_340 = local_330;
  }
LAB_00175ccc:
  local_338 = 0;
  *(undefined1 *)local_340 = 0;
  local_408 = local_320;
  if (local_340 != local_330) {
    operator_delete(local_340);
  }
  if (local_360 != local_350) {
    operator_delete(local_360);
  }
  if (local_380 != local_370) {
    operator_delete(local_380);
  }
  if (local_3a0 != local_390) {
    operator_delete(local_3a0);
  }
  if (local_3c0 != local_3b0) {
    operator_delete(local_3c0);
  }
  if (local_3e0 != local_3d0) {
    operator_delete(local_3e0);
  }
  if (local_400 != local_3f0) {
    operator_delete(local_400);
  }
  sVar14 = local_4a0;
  if (0x7f < local_4a0) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_218,local_4a8,sVar14);
  sVar14 = local_480;
  if (0x7f < local_480) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_198,local_488,sVar14);
  sVar14 = local_460;
  if (0x7f < local_460) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_118,local_468,sVar14);
  sVar14 = local_4c0;
  if (0x7f < local_4c0) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_298,local_4c8,sVar14);
  sVar14 = local_4e0;
  if (0x7f < local_4e0) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_318,local_4e8,sVar14);
  sVar14 = local_440;
  if (0x7f < local_440) {
    sVar14 = 0x7f;
  }
  memcpy(auStack_98,local_448,sVar14);
  sVar14 = local_420;
  if (0xf < local_420) {
    sVar14 = 0xf;
  }
  pvVar12 = memcpy(auStack_18,local_428,sVar14);
  local_8 = local_408;
                    /* try { // try from 00175e78 to 00175ef3 has its CatchHandler @ 001768e4 */
  ecLog(0x10,2,&DAT_00198d20,
        "[ECSDKToolKitImpl]:handleGenerateQRCodeUrl auth:%s, mac:%s, name:%s pwd:%s ssid:%s bm:%s ip:%s action:%ld "
        ,auStack_218,auStack_198,auStack_118,auStack_298,auStack_318,auStack_98,pvVar12,local_408);
  plVar13 = (long *)CarbitECSDK::ECSDK::getInstance();
  pcVar10 = (char *)(**(code **)(*plVar13 + 0x2c0))(plVar13,auStack_318);
  strlen(pcVar10);
  std::__cxx11::string::_M_replace((ulong)&local_508,0,local_500,(ulong)pcVar10);
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl get url=[%s]",local_508);
  local_400 = local_3f0;
  local_544 = 0;
  pAVar17 = *(AEvent **)param_1;
  FUN_001736f0((string *)&local_400,&DAT_0019a7f8,&DAT_0019a7fc);
                    /* try { // try from 00175f00 to 00175f03 has its CatchHandler @ 00176a70 */
  AEvent::findInt32(pAVar17,(string *)&local_400,&local_544);
  if (local_400 != local_3f0) {
    operator_delete(local_400);
  }
                    /* try { // try from 00175f30 to 00175f5b has its CatchHandler @ 001768e4 */
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl type=%u",local_544);
  if (local_544 == 0) {
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 00176314 to 00176317 has its CatchHandler @ 00176ab4 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       400));
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 001762e0 to 001762e3 has its CatchHandler @ 00176b24 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0) {
                    /* try { // try from 00176384 to 00176387 has its CatchHandler @ 00176b1c */
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
    }
    else {
      if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
         (iVar7 = __cxa_guard_acquire(), iVar7 != 0)) {
                    /* try { // try from 0017669c to 0017669f has its CatchHandler @ 00176afc */
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     &PTR_LOOP_001d15d8);
      }
      if (*(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._392_8_ + 0x30) != IECToolKitListener::onGenerateQRCodeUrl) {
                    /* try { // try from 001767bc to 001767bf has its CatchHandler @ 00176b1c */
        (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance._392_8_ + 0x30))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_,
                   &local_508,0,0);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 400));
    }
LAB_00175fac:
                    /* try { // try from 00175fc0 to 00175fc3 has its CatchHandler @ 001768e4 */
    ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl end");
    uVar16 = 0;
  }
  else {
    local_400 = local_3f0;
    local_528 = 0;
    local_520 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    pAVar17 = *(AEvent **)param_1;
                    /* try { // try from 00175ff0 to 00175ff3 has its CatchHandler @ 00176a68 */
    FUN_001736f0((string *)&local_400,"FileName","");
                    /* try { // try from 00176000 to 00176003 has its CatchHandler @ 00176a90 */
    cVar6 = AEvent::findABuffer(pAVar17,(string *)&local_400,(shared_ptr *)&local_528);
    if (local_400 != local_3f0) {
      operator_delete(local_400);
    }
    if (cVar6 == '\0') {
                    /* try { // try from 00176354 to 00176357 has its CatchHandler @ 00176a68 */
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone no fileName");
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined8 *)(local_528 + 8);
    }
    local_400 = local_3f0;
    local_518 = 0;
    local_510 = 0;
    pAVar17 = *(AEvent **)param_1;
                    /* try { // try from 00176050 to 00176053 has its CatchHandler @ 00176a68 */
    FUN_001736f0((string *)&local_400,"QRParam","");
                    /* try { // try from 00176060 to 00176063 has its CatchHandler @ 00176a40 */
    cVar6 = AEvent::findVariant(pAVar17,(string *)&local_400,(ECVariant *)&local_540);
    if (local_400 != local_3f0) {
      operator_delete(local_400);
    }
    if (cVar6 == '\0') {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no QRParam");
      local_518 = 0x100000000;
      local_510 = -0xffffffd8;
    }
    else {
      if (local_540 == (long *)0x0) {
        puVar9 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00176094 to 00176107 has its CatchHandler @ 00176a68 */
        puVar9 = (undefined *)(**(code **)(*local_540 + 0x10))();
      }
      pcVar10 = *(char **)(puVar9 + 8);
      if (((pcVar10 != "N14ECSDKFrameWork13ECQrCodeParamE") &&
          ((*pcVar10 == '*' ||
           (iVar7 = strcmp(pcVar10,"N14ECSDKFrameWork13ECQrCodeParamE"), iVar7 != 0)))) ||
         (local_540 == (long *)0xfffffffffffffff8)) {
                    /* catch() { ... } // from try @ 00176114 with catch @ 00176a10 */
        uVar16 = FUN_001382ec();
                    /* catch() { ... } // from try @ 00176060 with catch @ 00176a40 */
        if (local_400 != local_3f0) {
          operator_delete(local_400);
        }
        if (local_520 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_520);
        }
        goto LAB_001768e8;
      }
      local_518 = local_540[1];
      local_510 = local_540[2];
    }
    local_400 = local_3f0;
    pAVar17 = *(AEvent **)param_1;
    local_538 = 0;
    local_530 = 0;
    FUN_001736f0((string *)&local_400,"BMPParam","");
                    /* try { // try from 00176114 to 00176117 has its CatchHandler @ 00176a10 */
    cVar6 = AEvent::findVariant(pAVar17,(string *)&local_400,(ECVariant *)&local_540);
    if (local_400 != local_3f0) {
      operator_delete(local_400);
    }
    if (cVar6 == '\0') {
                    /* try { // try from 00176514 to 0017654f has its CatchHandler @ 00176a68 */
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no BMPParam");
      local_530 = 0xffffffff;
      local_538 = -0xffff00ffffff6a;
    }
    else {
      if (local_540 == (long *)0x0) {
        puVar9 = &void::typeinfo;
      }
      else {
                    /* try { // try from 00176148 to 001761ff has its CatchHandler @ 00176a68 */
        puVar9 = (undefined *)(**(code **)(*local_540 + 0x10))();
      }
      pcVar10 = *(char **)(puVar9 + 8);
      if (((pcVar10 != "N14ECSDKFrameWork16ECQrCodeBmpParamE") &&
          ((*pcVar10 == '*' ||
           (iVar7 = strcmp(pcVar10,"N14ECSDKFrameWork16ECQrCodeBmpParamE"), iVar7 != 0)))) ||
         (local_540 == (long *)0xfffffffffffffff8)) {
                    /* try { // try from 001769a4 to 00176a3f has its CatchHandler @ 00176a68 */
        uVar16 = FUN_001382ec();
                    /* catch() { ... } // from try @ 00175a64 with catch @ 001769a8 */
        if (local_3e0 != &local_3c0) {
          operator_delete(local_3e0);
        }
        if (local_400 != &local_3e0) {
          operator_delete(local_400);
        }
LAB_001768e8:
        if (local_508 != local_4f8) {
          operator_delete(local_508);
        }
        if (local_428 != local_418) {
          operator_delete(local_428);
        }
        if (local_448 != local_438) {
          operator_delete(local_448);
        }
        if (local_468 != local_458) {
          operator_delete(local_468);
        }
        if (local_488 != local_478) {
          operator_delete(local_488);
        }
        if (local_4a8 != local_498) {
          operator_delete(local_4a8);
        }
        if (local_4c8 != local_4b8) {
          operator_delete(local_4c8);
        }
        if (local_4e8 != local_4d8) {
          operator_delete(local_4e8);
        }
        if (local_540 != (long *)0x0) {
          (**(code **)(*local_540 + 8))();
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar16);
      }
      local_538 = local_540[1];
      local_530 = (undefined4)local_540[2];
    }
    plVar13 = (long *)CarbitECSDK::ECSDK::getInstance();
    iVar7 = (**(code **)(*plVar13 + 0x2f0))(plVar13,local_508,&local_518,&local_538);
    if (iVar7 < 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl init failed!");
    }
    else {
      pvVar12 = malloc((long)iVar7);
      if (pvVar12 == (void *)0x0) {
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl malloc failed!");
      }
      else {
        plVar13 = (long *)CarbitECSDK::ECSDK::getInstance();
        iVar8 = (**(code **)(*plVar13 + 0x2f8))(plVar13,pvVar12,uVar16);
        if (-1 < iVar8) {
          if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0)
             && (iVar8 = __cxa_guard_acquire(), iVar8 != 0)) {
                    /* try { // try from 00176630 to 00176633 has its CatchHandler @ 00176ae8 */
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         &PTR_LOOP_001d15d8);
          }
          ECMutex::shareLock((ECMutex *)
                             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance + 400));
          if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0)
             && (iVar8 = __cxa_guard_acquire(), iVar8 != 0)) {
                    /* try { // try from 001765fc to 001765ff has its CatchHandler @ 00176b30 */
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         &PTR_LOOP_001d15d8);
          }
          if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._392_8_ == 0)
          {
                    /* try { // try from 0017667c to 0017667f has its CatchHandler @ 00176b28 */
            ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
                  "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       400));
          }
          else {
            if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0)
               && (iVar8 = __cxa_guard_acquire(), iVar8 != 0)) {
                    /* try { // try from 001766d0 to 001766d3 has its CatchHandler @ 00176ac8 */
              ECSDKFrameContext::ECSDKFrameContext
                        ((ECSDKFrameContext *)
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
              __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance);
              __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                           ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           &PTR_LOOP_001d15d8);
            }
            if (*(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance._392_8_ + 0x30) !=
                IECToolKitListener::onGenerateQRCodeUrl) {
                    /* try { // try from 001767d0 to 001767d3 has its CatchHandler @ 00176b28 */
              (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance._392_8_ + 0x30))
                        (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                         _392_8_,&local_508,pvVar12,iVar7);
            }
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       400));
          }
          free(pvVar12);
          p_Var3 = local_520;
          if (local_520 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var1 = local_520 + 8;
            do {
              iVar7 = *(int *)p_Var1;
              cVar6 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
              if (bVar2) {
                *(int *)p_Var1 = iVar7 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (iVar7 == 1) {
              (**(code **)(*(long *)local_520 + 0x10))(local_520);
              p_Var1 = p_Var3 + 0xc;
              do {
                iVar7 = *(int *)p_Var1;
                cVar6 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
                if (bVar2) {
                  *(int *)p_Var1 = iVar7 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar7 == 1) {
                (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
              }
            }
          }
          goto LAB_00175fac;
        }
                    /* try { // try from 001767f0 to 001768ab has its CatchHandler @ 00176a68 */
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQrCodeBmp failed!");
      }
    }
    p_Var3 = local_520;
    if (local_520 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = local_520 + 8;
      do {
        iVar7 = *(int *)p_Var1;
        cVar6 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar2) {
          *(int *)p_Var1 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*(long *)local_520 + 0x10))(local_520);
        p_Var1 = p_Var3 + 0xc;
        do {
          iVar7 = *(int *)p_Var1;
          cVar6 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
          if (bVar2) {
            *(int *)p_Var1 = iVar7 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar7 == 1) {
          uVar16 = 0xffffffff;
          (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3);
          goto LAB_001758f4;
        }
      }
    }
    uVar16 = 0xffffffff;
  }
LAB_001758f4:
  if (local_508 != local_4f8) {
    operator_delete(local_508);
  }
  if (local_428 != local_418) {
    operator_delete(local_428);
  }
  if (local_448 != local_438) {
    operator_delete(local_448);
  }
  if (local_468 != local_458) {
    operator_delete(local_468);
  }
  if (local_488 != local_478) {
    operator_delete(local_488);
  }
  if (local_4a8 != local_498) {
    operator_delete(local_4a8);
  }
  if (local_4c8 != local_4b8) {
    operator_delete(local_4c8);
  }
  if (local_4e8 != local_4d8) {
    operator_delete(local_4e8);
  }
  if (local_540 != (long *)0x0) {
    (**(code **)(*local_540 + 8))();
  }
  return uVar16;
}

