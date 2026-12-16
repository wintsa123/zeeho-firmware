// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00012b08
// 地址：0x12b08
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00012b08(void *param_1)

{
  av_free(*(undefined4 *)((int)param_1 + 0x80));
  memset(param_1,0,0x98);
  return;
}
