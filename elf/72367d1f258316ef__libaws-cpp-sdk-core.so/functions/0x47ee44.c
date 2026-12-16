// 功能：调用 __tls_get_addr 并返回其结果。
// 名称：s2n_errno_location
// 地址：0x47ee44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_errno_location(void)

{
  undefined4 uVar1;

  uVar1 = __tls_get_addr(&PTR_00671040);
  return uVar1;
}
