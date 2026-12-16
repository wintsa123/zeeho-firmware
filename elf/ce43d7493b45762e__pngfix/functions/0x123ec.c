// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs、putc、FUN_00011bf0。
// 名称：FUN_000123ec
// 地址：0x123ec
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_000123ec(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  FILE *pFVar1;

  fputs((char *)*param_1,stderr);
  pFVar1 = stderr;
  putc(0x3a,stderr);
  putc(0x20,pFVar1);
  FUN_00011bf0(param_2,stderr);
  pFVar1 = stderr;
  putc(0x3a,stderr);
  putc(0x20,pFVar1);
  fputs(param_3,stderr);
  putc(10,stderr);
  return;
}
