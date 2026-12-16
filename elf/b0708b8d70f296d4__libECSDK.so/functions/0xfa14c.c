// 功能：实现 heartLoop：处理相关业务逻辑；调用 CarbitECSDK::CtrlService::heartLoop、ecLog、pthread_mutex_lock、std::__throw_system_error、DataMemoryBarrier，使用字符串 "DEBUG"，并访问全局量 LAB_000fa19c，根据条件分支处理。
// 名称：heartLoop
// 地址：0xfa14c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::heartLoop(void*) */

void CarbitECSDK::CtrlService::heartLoop(void *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  pthread_mutex_t local_38;

  ecLog(1,1,"DEBUG","[CtrlService]heartLoop: begin");
  local_38.__data.__count = 0;
  local_38.__data.__lock = 0;
  local_38.__data.__owner = 0;
  local_38.__data.__kind = 0;
  local_38.__data.__nusers = 0;
  local_38.__data.field5_0x14 = (_union_13)0;
  iVar2 = pthread_mutex_lock(&local_38);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  pcVar4 = (char *)((int)param_1 + 0x30);
LAB_000fa19c:
  DataMemoryBarrier(0x1b);
  cVar1 = *pcVar4;
  DataMemoryBarrier(0x1b);
  while (cVar1 != '\0') {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar2 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar2 == 0) break;
    iVar2 = sendHeartBeat(param_1);
    if (iVar2 != 0) {
      ecLog(1,4,"ERROR","[CtrlService]heartLoop: failed to sendHeartBeat");
      break;
    }
    iVar2 = 10;
    do {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*pcVar4 == '\0') goto LAB_000fa19c;
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar3 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar3 == 0) goto LAB_000fa19c;
      Util::sleep(100);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    DataMemoryBarrier(0x1b);
    cVar1 = *pcVar4;
    DataMemoryBarrier(0x1b);
  }
  ecLog(1,2,"INFO","[CtrlService]heartLoop: end");
  if (&local_38 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(&local_38);
  return;
}
