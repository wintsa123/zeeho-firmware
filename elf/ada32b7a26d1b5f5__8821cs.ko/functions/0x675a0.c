// 功能：将调用转交给 sha256_prf_bits，不传入参数。
// 名称：sha256_prf
// 地址：0x675a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sha256_prf(void)

{
  sha256_prf_bits();
  return;
}
