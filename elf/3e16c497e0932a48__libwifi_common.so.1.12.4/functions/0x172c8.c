// 功能：实现 itemFactory：处理相关业务逻辑；调用 network::WMServiceProtocol::itemFactory、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：itemFactory
// 地址：0x172c8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceProtocol::itemFactory() */

void network::WMServiceProtocol::itemFactory(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 8);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
