// 功能：将调用转交给 adler32_z，不传入参数。
// 名称：adler32
// 地址：0x421520f4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void adler32(void)

{
  adler32_z();
  return;
}
