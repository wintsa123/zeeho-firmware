// 功能：实现 getifaddrs：处理相关业务逻辑；调用 FUN_41e18ca8，包含循环遍历。
// 名称：getifaddrs
// 地址：0x41e19500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void getifaddrs(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_41e18ca8(param_1);
  } while (iVar1 == -0xb);
  return;
}
