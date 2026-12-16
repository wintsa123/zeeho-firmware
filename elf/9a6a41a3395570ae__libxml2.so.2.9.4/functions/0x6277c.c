// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006277c
// 地址：0x6277c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006277c(undefined4 *param_1)

{
  FILE *__stream;
  int iVar1;

  __stream = (FILE *)*param_1;
  if ((__stream == (FILE *)0x0) || (iVar1 = param_1[0x1b], iVar1 < 1)) {
    return;
  }
  if (iVar1 < 0x32) {
    param_1 = (undefined4 *)((int)param_1 + (0x32 - iVar1) * 2);
  }
  fputs((char *)(param_1 + 1),__stream);
  return;
}
