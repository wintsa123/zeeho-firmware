// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_Deregister_internal，使用字符串 "ScheduleWakeupForList: Scheduling wakeup pack…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015eaa0
// 地址：0x15eaa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015eaa0(int param_1,int param_2,short *param_3,int *param_4)

{
  undefined4 uVar1;

  if (param_4 != (int *)0x0) {
    do {
      if ((((param_4[7] == param_2) && ((char)param_4[1] != '\x01')) &&
          (*(short *)((int)param_4 + 0x49) == *param_3)) &&
         ((*(short *)((int)param_4 + 0x4b) == param_3[1] &&
          (*(short *)((int)param_4 + 0x4d) == param_3[2])))) {
        if (mDNS_LoggingEnabled != 0) {
          uVar1 = GetRRDisplayString_rdb(param_4 + 1,param_4[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(3,"ScheduleWakeupForList: Scheduling wakeup packets for %s",uVar1);
        }
        mDNS_Deregister_internal(param_1,param_4,0);
      }
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
  }
  return;
}
