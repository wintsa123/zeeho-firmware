// 功能：将调用转交给 crc32_z，不传入参数。
// 名称：crc32
// 地址：0x4215284c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void crc32(void)

{
  crc32_z();
  return;
}
