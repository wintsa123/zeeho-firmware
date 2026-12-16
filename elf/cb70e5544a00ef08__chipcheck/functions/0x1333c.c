// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：FUN_0001333c
// 地址：0x1333c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_0001333c(byte param_1)

{
  printf("bpio_init %d\r\n",(uint)param_1);
  DAT_00024104 = param_1;
  return;
}
