// 功能：调用 __tls_get_addr 并返回其结果。
// 名称：__cxa_get_globals_fast
// 地址：0x23662c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 __cxa_get_globals_fast(void)

{
  undefined4 uVar1;

  uVar1 = __tls_get_addr(&PTR_0032d06c);
  return uVar1;
}
