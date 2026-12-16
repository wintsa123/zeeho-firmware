// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00036100
// 地址：0x36100
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00036100(void *param_1)

{
  memset(param_1,0,0x170);
  *(undefined4 *)((int)param_1 + 0x168) = 1;
  return;
}
