// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00012324
// 地址：0x12324
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00012324(undefined4 *param_1)

{
  FILE *__s;

  __s = (FILE *)*param_1;
  fwrite("<enddoctype",1,0xb,__s);
  FUN_00012138(param_1);
  fwrite("/>\n",1,3,__s);
  return;
}
