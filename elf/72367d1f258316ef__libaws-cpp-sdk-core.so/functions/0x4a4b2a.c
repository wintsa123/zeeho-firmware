// 功能：通过 0x476cde 释放连接的对端证书链
// 名称：FUN_004a4b2a
// 地址：0x4a4b2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004a4b2a(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_00476cde(*param_1);
  }
  return;
}
