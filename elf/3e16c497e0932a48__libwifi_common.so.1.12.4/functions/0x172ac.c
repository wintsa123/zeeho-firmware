// 功能：WMServiceProtocol：通知 Factory。
// 名称：notifyFactory
// 地址：0x172ac
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceProtocol::notifyFactory() */

void network::WMServiceProtocol::notifyFactory(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 4);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
