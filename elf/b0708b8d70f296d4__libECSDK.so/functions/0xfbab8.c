// 功能：实现 postLoop：设置、写入或发送数据；调用 CarbitECSDK::DataService::postLoop、ecLog、DataMemoryBarrier、ECContext::getTransportLoop、getFrameBuf，使用字符串 "INFO"，根据条件分支处理，包含循环遍历。
// 名称：postLoop
// 地址：0xfbab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::postLoop(void*) */

void CarbitECSDK::DataService::postLoop(void *param_1)

{
  int iVar1;
  ABuffer *pAVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  ecLog(1,2,"INFO","[DataService]postLoop: begin");
  while( true ) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)((int)param_1 + 0x38) == '\0') break;
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar1 == 0) break;
    pAVar2 = (ABuffer *)getFrameBuf(param_1);
    if (pAVar2 != (ABuffer *)0x0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getPhoneInfo(Singleton<CarbitECSDK::ECContext>::sInstance);
      local_3c = *(undefined4 *)(iVar1 + 8);
      local_40 = *(undefined4 *)(iVar1 + 0x18);
      local_4c = *(undefined4 *)(iVar1 + 0x20);
      local_48 = *(undefined4 *)(iVar1 + 0x24);
      local_38 = *(undefined4 *)(iVar1 + 0x28);
      local_44 = *(undefined4 *)(iVar1 + 0x14);
      local_34 = *(undefined4 *)(iVar1 + 0x2c);
      uStack_30 = *(undefined4 *)(iVar1 + 0x30);
      local_2c = *(undefined4 *)(iVar1 + 0x34);
      (**(code **)(**(int **)((int)param_1 + 0x124) + 0x44))
                (*(int **)((int)param_1 + 0x124),*(undefined4 *)(pAVar2 + 8),*(undefined4 *)pAVar2,
                 &local_4c);
      queueFreeBuf(param_1,pAVar2);
    }
  }
  ecLog(1,2,"INFO","[DataService]postLoop: end");
  return;
}
