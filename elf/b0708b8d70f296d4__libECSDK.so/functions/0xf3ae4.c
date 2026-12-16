// 功能：ECSDKImp：打开 MirrorConnection。
// 名称：openMirrorConnection
// 地址：0xf3ae4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f3c16) */
/* WARNING: Removing unreachable block (ram,0x000f3cf8) */
/* WARNING: Removing unreachable block (ram,0x000f3cfc) */
/* WARNING: Removing unreachable block (ram,0x000f3d3a) */
/* CarbitECSDK::ECSDKImp::openMirrorConnection(CarbitECSDK::ECMirrorConfig const&, unsigned int&,
   unsigned int&) */

int __thiscall
CarbitECSDK::ECSDKImp::openMirrorConnection
          (ECSDKImp *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  string *psVar2;
  void *__src;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  int local_ac;
  int local_a8;
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  StatisticsTool aSStack_8c [28];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [12];
  uint local_5c;
  uint uStack_58;

  local_ac = 0;
  local_70 = auStack_68;
  FUN_000ec05c((string *)&local_70,"openMirrorConnection","");
  StatisticsTool::StatisticsTool(aSStack_8c,(string *)&local_70,&local_ac);
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)&local_70);
  ecLog(1,2,"INFO","[ECSDKImp]openMirrorConnection begin|%s",local_70);
  if (local_70 != auStack_68) {
    operator_delete(local_70);
  }
  iVar7 = (int)*(short *)(param_1 + 0x1e);
  uVar3 = (uint)*(ushort *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 4);
  ecLog(1,2,"INFO",
        "[ECSDKImp]openMirrorConnection: config={width=%d, height=%d, quality=%d,touchMode=%d, screenDirection=%d, viewInit=%d, viewCount=%d}"
        ,uVar6,uVar4,uVar8,uVar9,uVar5,uVar3,iVar7);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x4c) == 8) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::isLightningBindApp(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar1 != 0) goto LAB_000f3bb2;
  }
  else {
LAB_000f3bb2:
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(int *)(this + 0x58) == 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: pxc is not created",uVar6,uVar4,uVar8,uVar9
            ,uVar5,uVar3,iVar7);
      iVar1 = -1;
      local_ac = -1;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
      goto LAB_000f3c02;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x54) == 0) {
    local_a8 = *(int *)(this + 0x54);
    local_a4[0] = auStack_9c;
    FUN_000ec05c((string *)local_a4,&DAT_002a2388,&DAT_002a2391);
    uVar3 = *(uint *)(this + 0x4c);
    bVar10 = 1 < uVar3;
    if (uVar3 != 2) {
      bVar10 = uVar3 != 6;
    }
    if (!bVar10 || (uVar3 == 2 || uVar3 == 7)) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar2 = (string *)
               ECContext::getWifiPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
      std::__cxx11::string::_M_assign((string *)local_a4,psVar2);
      uVar3 = *(uint *)(this + 0x4c);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    uVar4 = ECContext::getToken(Singleton<CarbitECSDK::ECContext>::sInstance);
    iVar1 = Mirror::openMirror(&local_a8,uVar3,(string *)local_a4,uVar4,param_1,param_2,param_3,
                               *(undefined4 *)(this + 0x50),*(undefined4 *)(this + 0x58),0);
    local_ac = iVar1;
    if (iVar1 == 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      __src = (void *)ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
      memcpy((string *)&local_70,__src,0x48);
      local_70 = *(undefined1 **)(param_1 + 4);
      local_6c = *(undefined4 *)(param_1 + 8);
      local_5c = *param_2;
      uStack_58 = *param_3;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance,(ECPhoneInfo *)&local_70)
      ;
      *(int *)(this + 0x54) = local_a8;
      ecLog(1,2,"INFO","[ECSDKImp]openMirrorConnection end");
    }
    else {
      ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: failed to open mirror");
      iVar1 = local_ac;
    }
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
  }
  else {
    ecLog(1,4,"ERROR","[ECSDKImp]openMirrorConnection: mirror connection already opened",uVar6,uVar4
          ,uVar8,uVar9,uVar5,uVar3,iVar7);
    iVar1 = -1;
    local_ac = -1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
LAB_000f3c02:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_8c);
  return iVar1;
}
