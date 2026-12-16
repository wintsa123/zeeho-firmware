// 功能：调用 OPENSSL_sk_new_null 并返回其结果。
// 名称：FUN_004ebaac
// 地址：0x4ebaac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ebaac(void)

{
  undefined4 uVar1;

  uVar1 = OPENSSL_sk_new_null();
  return uVar1;
}
