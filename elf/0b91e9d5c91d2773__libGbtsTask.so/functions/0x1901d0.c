// 功能：将调用转交给 CsrCmnListIterate。
// 名称：CsrBtSdGattEnableServiceNotifications
// 地址：0x1901d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001901fa) */

void CsrBtSdGattEnableServiceNotifications(int param_1,undefined4 param_2)

{
  CsrCmnListIterate(param_1 + 0x1c,CsrBtSdGattEnableCharacNotification,param_2);
  return;
}
