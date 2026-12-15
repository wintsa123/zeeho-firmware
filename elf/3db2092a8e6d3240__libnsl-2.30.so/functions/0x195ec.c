// 功能：将调用转交给 __libc_rpc_getport，不传入参数。
// 名称：FUN_000195ec
// 地址：0x195ec
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000195ec(void)

{
  __libc_rpc_getport();
  return;
}
