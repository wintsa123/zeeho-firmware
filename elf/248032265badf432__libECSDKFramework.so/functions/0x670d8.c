// 功能：ECSDKToolKitImpl：处理 GenerateQRCodeUrl。
// 名称：handleGenerateQRCodeUrl
// 地址：0x670d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00067daa) */
/* WARNING: Removing unreachable block (ram,0x00067db6) */
/* WARNING: Removing unreachable block (ram,0x00067bc6) */
/* WARNING: Removing unreachable block (ram,0x00067bd4) */
/* ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleGenerateQRCodeUrl
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  uint *puVar2;
  int iVar3;
  pointer_____offset_0x8___ *ppuVar4;
  void *pvVar5;
  int *piVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var10;
  undefined4 uVar11;
  AEvent *pAVar12;
  bool bVar13;
  char *__dest;
  uint *local_4fc;
  uint *local_4f8;
  uint *local_4f4;
  uint *local_4f0;
  uint *local_4ec;
  int *local_4e4;
  char *local_4e0;
  int local_4dc;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_4d8;
  int local_4d4;
  int iStack_4d0;
  int local_4cc;
  int local_4c8;
  int iStack_4c4;
  int local_4c0;
  int iStack_4bc;
  undefined1 *local_4b8;
  char *local_4b4;
  undefined1 local_4b0 [16];
  uint *local_4a0;
  uint local_49c;
  uint local_498 [4];
  uint *local_488;
  uint local_484;
  uint local_480 [4];
  uint *local_470;
  uint local_46c;
  uint local_468 [4];
  uint *local_458;
  uint local_454;
  uint local_450 [4];
  uint *local_440;
  uint local_43c;
  uint local_438 [4];
  uint *local_428;
  uint local_424;
  uint local_420 [4];
  uint *local_410;
  uint local_40c;
  uint local_408 [4];
  int local_3f8;
  int iStack_3f4;
  uint *local_3f0;
  size_t local_3ec;
  uint local_3e8 [4];
  uint *local_3d8;
  size_t local_3d4;
  uint local_3d0 [4];
  uint *local_3c0;
  size_t local_3bc;
  uint local_3b8 [4];
  uint *local_3a8;
  size_t local_3a4;
  uint local_3a0 [4];
  uint *local_390;
  size_t local_38c;
  uint local_388 [4];
  uint *local_378;
  size_t local_374;
  uint local_370 [4];
  uint *local_360;
  size_t local_35c;
  uint local_358 [4];
  int local_348;
  int iStack_344;
  undefined1 auStack_340 [128];
  undefined1 auStack_2c0 [128];
  undefined1 auStack_240 [128];
  char acStack_1c0 [128];
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [128];
  undefined1 auStack_40 [16];
  int local_30;
  int iStack_2c;

  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl begin");
  local_4e4 = (int *)0x0;
  local_49c = 0;
  local_498[0] = local_498[0] & 0xffffff00;
  local_484 = 0;
  local_480[0] = local_480[0] & 0xffffff00;
  local_46c = 0;
  local_468[0] = local_468[0] & 0xffffff00;
  local_454 = 0;
  local_450[0] = local_450[0] & 0xffffff00;
  local_43c = 0;
  local_438[0] = local_438[0] & 0xffffff00;
  local_424 = 0;
  local_420[0] = local_420[0] & 0xffffff00;
  local_40c = 0;
  local_408[0] = local_408[0] & 0xffffff00;
  local_4b4 = (char *)0x0;
  local_4b0[0] = 0;
  local_4b8 = local_4b0;
  local_4a0 = local_498;
  local_488 = local_480;
  local_470 = local_468;
  local_458 = local_450;
  local_440 = local_438;
  local_428 = local_420;
  local_410 = local_408;
  memset(auStack_340,0,0x318);
  pAVar12 = *(AEvent **)param_1;
  local_3f0 = local_3e8;
  FUN_00065b24((string *)&local_3f0,"ECQRInfo","");
  iVar3 = AEvent::findVariant(pAVar12,(string *)&local_3f0,(ECVariant *)&local_4e4);
  if (local_3f0 != local_3e8) {
    operator_delete(local_3f0);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl find Variant error");
    uVar11 = 0xfffffffe;
    goto LAB_000671e0;
  }
  if (local_4e4 == (int *)0x0) {
    ppuVar4 = &void::typeinfo;
  }
  else {
    ppuVar4 = (pointer_____offset_0x8___ *)(**(code **)(*local_4e4 + 8))();
  }
  iVar3 = std::type_info::operator==((type_info *)ppuVar4,(type_info *)&ECQRInfo::typeinfo);
  piVar6 = local_4e4;
  if ((iVar3 == 0) || (local_4e4 == (int *)0xfffffff8)) {
    FUN_0003e11c();
LAB_00067dfa:
    if (local_4b8 != local_4b0) {
      operator_delete(local_4b8);
    }
    if (local_410 != local_408) {
      operator_delete(local_410);
    }
    if (local_428 != local_420) {
      operator_delete(local_428);
    }
    if (local_440 != local_438) {
      operator_delete(local_440);
    }
    if (local_458 != local_450) {
      operator_delete(local_458);
    }
    if (local_470 != local_468) {
      operator_delete(local_470);
    }
    if (local_488 != local_480) {
      operator_delete(local_488);
    }
    if (local_4a0 != local_498) {
      operator_delete(local_4a0);
    }
    if (local_4e4 != (int *)0x0) {
      (**(code **)(*local_4e4 + 4))();
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  local_3f0 = local_3e8;
  FUN_00065b24((string *)&local_3f0,local_4e4[2],local_4e4[3] + local_4e4[2]);
  local_3d8 = local_3d0;
  FUN_00065b24(&local_3d8,piVar6[8],piVar6[9] + piVar6[8]);
  local_3c0 = local_3b8;
  FUN_00065b24(&local_3c0,piVar6[0xe],piVar6[0xf] + piVar6[0xe]);
  local_3a8 = local_3a0;
  FUN_00065b24(&local_3a8,piVar6[0x14],piVar6[0x15] + piVar6[0x14]);
  local_390 = local_388;
  FUN_00065b24(&local_390,piVar6[0x1a],piVar6[0x1b] + piVar6[0x1a]);
  local_378 = local_370;
  FUN_00065b24(&local_378,piVar6[0x20],piVar6[0x21] + piVar6[0x20]);
  local_360 = local_358;
  FUN_00065b24(&local_360,piVar6[0x26],piVar6[0x27] + piVar6[0x26]);
  uVar9 = local_498[0];
  puVar2 = local_4a0;
  local_348 = piVar6[0x2c];
  iStack_344 = piVar6[0x2d];
  if (local_3f0 == local_3e8) {
    sVar8 = local_3ec;
    if (local_3ec != 0) {
      if (local_3ec == 1) {
        *(undefined1 *)local_4a0 = (undefined1)local_3e8[0];
        sVar8 = local_3ec;
      }
      else {
        memcpy(local_4a0,local_3e8,local_3ec);
        sVar8 = local_3ec;
      }
    }
    *(undefined1 *)((int)local_4a0 + sVar8) = 0;
    local_49c = sVar8;
  }
  else {
    local_4a0 = local_3f0;
    local_49c = local_3ec;
    if ((puVar2 == local_498) || (local_498[0] = local_3e8[0], puVar2 == (uint *)0x0)) {
      local_498[0] = local_3e8[0];
      local_3f0 = local_3e8;
    }
    else {
      local_3f0 = puVar2;
      local_3e8[0] = uVar9;
    }
  }
  uVar9 = local_480[0];
  puVar2 = local_488;
  local_3ec = 0;
  *(undefined1 *)local_3f0 = 0;
  if (local_3d8 == local_3d0) {
    sVar8 = local_3d4;
    if (local_3d4 != 0) {
      if (local_3d4 == 1) {
        *(undefined1 *)local_488 = (undefined1)local_3d0[0];
        sVar8 = local_3d4;
      }
      else {
        memcpy(local_488,local_3d0,local_3d4);
        sVar8 = local_3d4;
      }
    }
    *(undefined1 *)((int)local_488 + sVar8) = 0;
    local_484 = sVar8;
  }
  else {
    bVar13 = local_488 == local_480;
    local_488 = local_3d8;
    local_484 = local_3d4;
    if ((bVar13) || (local_480[0] = local_3d0[0], puVar2 == (uint *)0x0)) {
      local_480[0] = local_3d0[0];
      local_3d8 = local_3d0;
    }
    else {
      local_3d8 = puVar2;
      local_3d0[0] = uVar9;
    }
  }
  uVar9 = local_468[0];
  puVar2 = local_470;
  local_4fc = local_3d0;
  local_3d4 = 0;
  *(undefined1 *)local_3d8 = 0;
  if (local_3c0 == local_3b8) {
    sVar8 = local_3bc;
    if (local_3bc != 0) {
      if (local_3bc == 1) {
        *(undefined1 *)local_470 = (undefined1)local_3b8[0];
        sVar8 = local_3bc;
      }
      else {
        memcpy(local_470,local_3b8,local_3bc);
        sVar8 = local_3bc;
      }
    }
    *(undefined1 *)((int)local_470 + sVar8) = 0;
    local_46c = sVar8;
  }
  else {
    bVar13 = local_470 == local_468;
    local_470 = local_3c0;
    local_46c = local_3bc;
    if ((bVar13) || (local_468[0] = local_3b8[0], puVar2 == (uint *)0x0)) {
      local_468[0] = local_3b8[0];
      local_3c0 = local_3b8;
    }
    else {
      local_3c0 = puVar2;
      local_3b8[0] = uVar9;
    }
  }
  uVar9 = local_450[0];
  puVar2 = local_458;
  local_4f8 = local_3b8;
  local_3bc = 0;
  *(undefined1 *)local_3c0 = 0;
  if (local_3a8 == local_3a0) {
    sVar8 = local_3a4;
    if (local_3a4 != 0) {
      if (local_3a4 == 1) {
        *(undefined1 *)local_458 = (undefined1)local_3a0[0];
        sVar8 = local_3a4;
      }
      else {
        memcpy(local_458,local_3a0,local_3a4);
        sVar8 = local_3a4;
      }
    }
    *(undefined1 *)((int)local_458 + sVar8) = 0;
    local_454 = sVar8;
  }
  else {
    bVar13 = local_458 == local_450;
    local_458 = local_3a8;
    local_454 = local_3a4;
    if ((bVar13) || (local_450[0] = local_3a0[0], puVar2 == (uint *)0x0)) {
      local_450[0] = local_3a0[0];
      local_3a8 = local_3a0;
    }
    else {
      local_3a8 = puVar2;
      local_3a0[0] = uVar9;
    }
  }
  uVar9 = local_438[0];
  puVar2 = local_440;
  local_4f4 = local_3a0;
  local_3a4 = 0;
  *(undefined1 *)local_3a8 = 0;
  if (local_390 == local_388) {
    sVar8 = local_38c;
    if (local_38c != 0) {
      if (local_38c == 1) {
        *(undefined1 *)local_440 = (undefined1)local_388[0];
        sVar8 = local_38c;
      }
      else {
        memcpy(local_440,local_388,local_38c);
        sVar8 = local_38c;
      }
    }
    *(undefined1 *)((int)local_440 + sVar8) = 0;
    local_43c = sVar8;
  }
  else {
    bVar13 = local_440 == local_438;
    local_440 = local_390;
    local_43c = local_38c;
    if ((bVar13) || (local_438[0] = local_388[0], puVar2 == (uint *)0x0)) {
      local_438[0] = local_388[0];
      local_390 = local_388;
    }
    else {
      local_390 = puVar2;
      local_388[0] = uVar9;
    }
  }
  uVar9 = local_420[0];
  puVar2 = local_428;
  local_4f0 = local_388;
  local_38c = 0;
  *(undefined1 *)local_390 = 0;
  if (local_378 == local_370) {
    sVar8 = local_374;
    if (local_374 != 0) {
      if (local_374 == 1) {
        *(undefined1 *)local_428 = (undefined1)local_370[0];
        sVar8 = local_374;
      }
      else {
        memcpy(local_428,local_370,local_374);
        sVar8 = local_374;
      }
    }
    *(undefined1 *)((int)local_428 + sVar8) = 0;
    local_424 = sVar8;
  }
  else {
    bVar13 = local_428 == local_420;
    local_428 = local_378;
    local_424 = local_374;
    if ((bVar13) || (local_420[0] = local_370[0], puVar2 == (uint *)0x0)) {
      local_420[0] = local_370[0];
      local_378 = local_370;
    }
    else {
      local_378 = puVar2;
      local_370[0] = uVar9;
    }
  }
  uVar9 = local_408[0];
  puVar2 = local_410;
  local_374 = 0;
  *(undefined1 *)local_378 = 0;
  if (local_360 == local_358) {
    sVar8 = local_35c;
    if (local_35c != 0) {
      if (local_35c == 1) {
        *(undefined1 *)local_410 = (undefined1)local_358[0];
        sVar8 = local_35c;
      }
      else {
        memcpy(local_410,local_358,local_35c);
        sVar8 = local_35c;
      }
    }
    *(undefined1 *)((int)local_410 + sVar8) = 0;
    local_40c = sVar8;
  }
  else {
    bVar13 = local_410 == local_408;
    local_410 = local_360;
    local_40c = local_35c;
    if ((bVar13) || (local_408[0] = local_358[0], puVar2 == (uint *)0x0)) {
      local_408[0] = local_358[0];
      local_360 = local_358;
    }
    else {
      local_360 = puVar2;
      local_358[0] = uVar9;
    }
  }
  local_4ec = local_358;
  local_35c = 0;
  *(undefined1 *)local_360 = 0;
  local_3f8 = local_348;
  iStack_3f4 = iStack_344;
  if (local_360 != local_4ec) {
    operator_delete(local_360);
  }
  if (local_378 != local_370) {
    operator_delete(local_378);
  }
  if (local_390 != local_4f0) {
    operator_delete(local_390);
  }
  if (local_3a8 != local_4f4) {
    operator_delete(local_3a8);
  }
  if (local_3c0 != local_4f8) {
    operator_delete(local_3c0);
  }
  if (local_3d8 != local_4fc) {
    operator_delete(local_3d8);
  }
  if (local_3f0 != local_3e8) {
    operator_delete(local_3f0);
  }
  __dest = acStack_1c0;
  uVar9 = local_46c;
  if (0x7e < local_46c) {
    uVar9 = 0x7f;
  }
  memcpy(auStack_240,local_470,uVar9);
  uVar9 = local_454;
  if (0x7e < local_454) {
    uVar9 = 0x7f;
  }
  memcpy(__dest,local_458,uVar9);
  uVar9 = local_43c;
  if (0x7e < local_43c) {
    uVar9 = 0x7f;
  }
  memcpy(auStack_140,local_440,uVar9);
  uVar9 = local_484;
  if (0x7e < local_484) {
    uVar9 = 0x7f;
  }
  memcpy(auStack_2c0,local_488,uVar9);
  uVar9 = local_49c;
  if (0x7e < local_49c) {
    uVar9 = 0x7f;
  }
  memcpy(auStack_340,local_4a0,uVar9);
  uVar9 = local_424;
  if (0x7e < local_424) {
    uVar9 = 0x7f;
  }
  memcpy(auStack_c0,local_428,uVar9);
  uVar9 = local_40c;
  if (0xe < local_40c) {
    uVar9 = 0xf;
  }
  pvVar5 = memcpy(auStack_40,local_410,uVar9);
  local_30 = local_3f8;
  iStack_2c = iStack_3f4;
  ecLog(0x10,2,&DAT_0007eac4,
        "[ECSDKToolKitImpl]:handleGenerateQRCodeUrl auth:%s, mac:%s, name:%s pwd:%s ssid:%s bm:%s ip:%s action:%ld "
        ,auStack_240,__dest,auStack_140,auStack_2c0,auStack_340,auStack_c0,pvVar5);
  piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
  pcVar7 = (char *)(**(code **)(*piVar6 + 0x160))(piVar6,auStack_340);
  strlen(pcVar7);
  std::__cxx11::string::_M_replace((uint)&local_4b8,0,local_4b4,(uint)pcVar7);
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl get url=[%s]",local_4b8);
  local_4e0 = (char *)0x0;
  pAVar12 = *(AEvent **)param_1;
  local_3f0 = local_3e8;
  FUN_00065b24((string *)&local_3f0,&DAT_000802c4,&DAT_000802c8);
  AEvent::findInt32(pAVar12,(string *)&local_3f0,(int *)&local_4e0);
  if (local_3f0 != local_3e8) {
    operator_delete(local_3f0);
  }
  pcVar7 = local_4e0;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl type=%u",local_4e0);
  if (local_4e0 == (char *)0x0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar3 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar3 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
      pcVar7 = "ECSDKFrameContext::getInstance()->mToolKitListener";
      __dest = "onGenerateQRCodeUrl";
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
    else {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar3 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._220_4_ + 0x18) != IECToolKitListener::onGenerateQRCodeUrl) {
        (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._220_4_ + 0x18))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_,
                   &local_4b8,0);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
LAB_000676a8:
    ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl end",pcVar7,__dest);
    uVar11 = 0;
  }
  else {
    local_4dc = 0;
    local_4d8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    pAVar12 = *(AEvent **)param_1;
    local_3f0 = local_3e8;
    FUN_00065b24((string *)&local_3f0,"FileName","");
    iVar3 = AEvent::findABuffer(pAVar12,(string *)&local_3f0,(shared_ptr *)&local_4dc);
    if (local_3f0 != local_3e8) {
      operator_delete(local_3f0);
    }
    if (iVar3 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone no fileName",pcVar7);
      local_4fc = (uint *)0x0;
    }
    else {
      local_4fc = *(uint **)(local_4dc + 4);
    }
    local_4c8 = 0;
    iStack_4c4 = 0;
    local_4c0 = 0;
    iStack_4bc = 0;
    pAVar12 = *(AEvent **)param_1;
    local_3f0 = local_3e8;
    FUN_00065b24((string *)&local_3f0,"QRParam","");
    iVar3 = AEvent::findVariant(pAVar12,(string *)&local_3f0,(ECVariant *)&local_4e4);
    if (local_3f0 != local_3e8) {
      operator_delete(local_3f0);
    }
    if (iVar3 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no QRParam");
      local_4c8 = 0;
      iStack_4c4 = 1;
      local_4c0 = 0x28;
      iStack_4bc = -1;
    }
    else {
      if (local_4e4 == (int *)0x0) {
        ppuVar4 = &void::typeinfo;
      }
      else {
        ppuVar4 = (pointer_____offset_0x8___ *)(**(code **)(*local_4e4 + 8))();
      }
      iVar3 = std::type_info::operator==((type_info *)ppuVar4,(type_info *)&ECQrCodeParam::typeinfo)
      ;
      if ((iVar3 == 0) || (local_4e4 == (int *)0xfffffffc)) {
        FUN_0003e11c();
        if (local_3d8 != local_4fc) {
          operator_delete(local_3d8);
        }
        if (local_3f0 != local_3e8) {
          operator_delete(local_3f0);
        }
        goto LAB_00067dfa;
      }
      local_4c8 = local_4e4[1];
      iStack_4c4 = local_4e4[2];
      local_4c0 = local_4e4[3];
      iStack_4bc = local_4e4[4];
    }
    pAVar12 = *(AEvent **)param_1;
    local_4d4 = 0;
    iStack_4d0 = 0;
    local_4cc = 0;
    local_3f0 = local_3e8;
    FUN_00065b24((string *)&local_3f0,"BMPParam","");
    iVar3 = AEvent::findVariant(pAVar12,(string *)&local_3f0,(ECVariant *)&local_4e4);
    if (local_3f0 != local_3e8) {
      operator_delete(local_3f0);
    }
    if (iVar3 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no BMPParam");
      local_4d4 = 0x96;
      iStack_4d0 = -0xffff01;
      local_4cc = -1;
    }
    else {
      if (local_4e4 == (int *)0x0) {
        ppuVar4 = &void::typeinfo;
      }
      else {
        ppuVar4 = (pointer_____offset_0x8___ *)(**(code **)(*local_4e4 + 8))();
      }
      iVar3 = std::type_info::operator==
                        ((type_info *)ppuVar4,(type_info *)&ECQrCodeBmpParam::typeinfo);
      if ((iVar3 == 0) || (local_4e4 == (int *)0xfffffffc)) {
        FUN_0003e11c();
        if (local_3f0 != local_3e8) {
          operator_delete(local_3f0);
        }
        if (local_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_4d8);
        }
        goto LAB_00067dfa;
      }
      local_4d4 = local_4e4[1];
      iStack_4d0 = local_4e4[2];
      local_4cc = local_4e4[3];
    }
    piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
    sVar8 = (**(code **)(*piVar6 + 0x178))(piVar6,local_4b8,&local_4c8,&local_4d4);
    if ((int)sVar8 < 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl init failed!");
    }
    else {
      pvVar5 = malloc(sVar8);
      if (pvVar5 == (void *)0x0) {
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl malloc failed!");
      }
      else {
        piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar3 = (**(code **)(*piVar6 + 0x17c))(piVar6,pvVar5,local_4fc);
        if (-1 < iVar3) {
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                           getInstance()::instance), iVar3 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          ECMutex::shareLock((ECMutex *)
                             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance + 0xe0));
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                           getInstance()::instance), iVar3 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0)
          {
            pcVar7 = "ECSDKFrameContext::getInstance()->mToolKitListener";
            __dest = "onGenerateQRCodeUrl";
            ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
                  "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          else {
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance << 0x1f)) &&
               (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                             getInstance()::instance), iVar3 != 0)) {
              ECSDKFrameContext::ECSDKFrameContext
                        ((ECSDKFrameContext *)
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
              __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance);
              __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ,ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
            }
            if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance._220_4_ + 0x18) !=
                IECToolKitListener::onGenerateQRCodeUrl) {
              (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance._220_4_ + 0x18))
                        (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                         _220_4_,&local_4b8,pvVar5,sVar8);
            }
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          free(pvVar5);
          p_Var1 = local_4d8;
          if (local_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var10 = local_4d8 + 4;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(p_Var10);
              iVar3 = *(int *)p_Var10;
              bVar13 = (bool)hasExclusiveAccess(p_Var10);
            } while (!bVar13);
            *(int *)p_Var10 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*(int *)local_4d8 + 8))(local_4d8);
              DataMemoryBarrier(0x1b);
              p_Var10 = p_Var1 + 8;
              do {
                ExclusiveAccess(p_Var10);
                iVar3 = *(int *)p_Var10;
                bVar13 = (bool)hasExclusiveAccess(p_Var10);
              } while (!bVar13);
              *(int *)p_Var10 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 1) {
                (**(code **)(*(int *)p_Var1 + 0xc))(p_Var1);
              }
            }
          }
          goto LAB_000676a8;
        }
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQrCodeBmp failed!");
      }
    }
    p_Var1 = local_4d8;
    if (local_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var10 = local_4d8 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var10);
        iVar3 = *(int *)p_Var10;
        bVar13 = (bool)hasExclusiveAccess(p_Var10);
      } while (!bVar13);
      *(int *)p_Var10 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*(int *)local_4d8 + 8))(local_4d8);
        DataMemoryBarrier(0x1b);
        p_Var10 = p_Var1 + 8;
        do {
          ExclusiveAccess(p_Var10);
          iVar3 = *(int *)p_Var10;
          bVar13 = (bool)hasExclusiveAccess(p_Var10);
        } while (!bVar13);
        *(int *)p_Var10 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*(int *)p_Var1 + 0xc))(p_Var1);
        }
      }
    }
    uVar11 = 0xffffffff;
  }
LAB_000671e0:
  if (local_4b8 != local_4b0) {
    operator_delete(local_4b8);
  }
  if (local_410 != local_408) {
    operator_delete(local_410);
  }
  if (local_428 != local_420) {
    operator_delete(local_428);
  }
  if (local_440 != local_438) {
    operator_delete(local_440);
  }
  if (local_458 != local_450) {
    operator_delete(local_458);
  }
  if (local_470 != local_468) {
    operator_delete(local_470);
  }
  if (local_488 != local_480) {
    operator_delete(local_488);
  }
  if (local_4a0 != local_498) {
    operator_delete(local_4a0);
  }
  if (local_4e4 != (int *)0x0) {
    (**(code **)(*local_4e4 + 4))();
  }
  return uVar11;
}
