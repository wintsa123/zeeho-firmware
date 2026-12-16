// 功能：将调用转交给 FUN_00127538，不传入参数。
// 名称：PEM_bytes_read_bio_secmem
// 地址：0x127958
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_bytes_read_bio_secmem(void)

{
  FUN_00127538();
  return;
}
