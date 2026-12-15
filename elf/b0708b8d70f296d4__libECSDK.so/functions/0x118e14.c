// 功能：DeviceManager：添加 WifiDevice。
// 名称：addWifiDevice
// 地址：0x118e14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00118f94) */
/* WARNING: Removing unreachable block (ram,0x00118fa0) */
/* CarbitECSDK::DeviceManager::addWifiDevice(CarbitECSDK::ECTransportType, char const*) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::addWifiDevice(undefined4 param_1,int param_2,char *param_3)

{
  bool bVar1;
  ECContext *pEVar2;
  AEvent *this;
  int *piVar3;
  string *this_00;
  int iVar4;
  size_t sVar5;
  AEvent *this_01;
  char *pcVar6;
  int *piVar7;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  this_00 = (string *)ECContext::getPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance)
  ;
  iVar4 = std::__cxx11::string::compare(this_00,param_3);
  if (iVar4 == 0) {
    ecLog(1,3,&DAT_0029ecec,"[DeviceManager]addWifiDevice: ip=%s is already added",param_3);
    return 0;
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  pEVar2 = Singleton<CarbitECSDK::ECContext>::sInstance;
  pcVar6 = (char *)0xffffffff;
  local_38[0] = auStack_30;
  if (param_3 != (char *)0x0) {
    sVar5 = strlen(param_3);
    pcVar6 = param_3 + sVar5;
  }
  FUN_00117ea4((string *)local_38,param_3,pcVar6);
  iVar4 = ECContext::setPhoneIp(pEVar2,(string *)local_38,param_2);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (iVar4 == 0) {
    this_01 = operator_new(0x88);
    AEvent::AEvent(this_01,1,(AEventListner *)0x0,0);
    local_3c = (int *)0x0;
    local_40 = this_01;
    local_3c = operator_new(0x10);
    this = local_40;
    local_3c[1] = 1;
    local_3c[2] = 1;
    local_3c[3] = (int)this_01;
    *local_3c = (int)&PTR___Sp_counted_ptr_00322108;
    local_38[0] = auStack_30;
    FUN_00117ea4((string *)local_38,"transport","");
    AEvent::setInt32(this,(string *)local_38,param_2);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent(Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40)
    ;
    piVar3 = local_3c;
    if (local_3c != (int *)0x0) {
      piVar7 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*local_3c + 8))(local_3c);
        DataMemoryBarrier(0x1b);
        piVar7 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar7);
          iVar4 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
    }
  }
  else {
    ecLog(1,3,&DAT_0029ecec,"[DeviceManager]addWifiDevice: ip=%s failed",param_3);
  }
  return 0;
}
