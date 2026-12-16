// 功能：调用 fprintf 向文件流写入格式化内容；调用 fflush 刷新流缓冲区。
// 名称：FUN_00012b04
// 地址：0x12b04
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00012b04(undefined4 param_1)

{
  FILE *__stream;
  uint uVar1;

  __stream = stderr;
  uVar1 = FUN_00012a7c();
  fprintf(__stream,"\n\x1b[0;1;31m[TS][init] %s %d ms\x1b[0m\n",param_1,uVar1 / 0x5a);
  fflush(stderr);
  return;
}
