// 功能：调用 OpenSSL_version 并返回其结果。
// 名称：FUN_00516ea0
// 地址：0x516ea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00516ea0(void)

{
  undefined4 uVar1;

  uVar1 = OpenSSL_version(0);
  return uVar1;
}
