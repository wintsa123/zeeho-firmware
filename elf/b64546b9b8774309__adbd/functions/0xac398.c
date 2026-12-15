// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ac026、FUN_000ac06a、fputs、fflush，操作全局量 DAT_000e6478，根据条件分支处理，返回处理结果。
// 名称：FUN_000ac398
// 地址：0xac398
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac398(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__s;

  iVar1 = FUN_000ac026(param_2);
  if (iVar1 - 4U < 2) {
    __s = (char *)FUN_000ac06a(param_2);
    fputs(__s,DAT_000e6478);
    fflush(DAT_000e6478);
  }
  return 1;
}
