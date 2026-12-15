// 功能：NMServiceProtocol：通知 Factory。
// 名称：notifyFactory
// 地址：0x1547c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceProtocol::notifyFactory() */

void network::NMServiceProtocol::notifyFactory(void)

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
