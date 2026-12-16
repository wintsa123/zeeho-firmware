// 功能：调用 calloc 分配清零的内存。
// 名称：android_log_format_new
// 地址：0x421a1a8c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void android_log_format_new(void)

{
  undefined4 *puVar1;

  puVar1 = calloc(1,0xc);
  *puVar1 = 2;
  puVar1[2] = 1;
  return;
}
