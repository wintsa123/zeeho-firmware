// 功能：实现 rtw_sleep_schedulable：执行同步、等待或加解锁操作；调用 schedule_timeout，根据条件分支处理。
// 名称：rtw_sleep_schedulable
// 地址：0x68ee6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sleep_schedulable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  iVar1 = (param_1 * 100) / 1000;
  **(undefined4 **)(((uint)&uStack_8 & 0xffffe000) + 0xc) = 1;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  uStack_8 = param_4;
  schedule_timeout(iVar1);
  return;
}
