// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001978c
// 地址：0x1978c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001978c(int *param_1)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  pcVar1 = DAT_00075874;
  while (DAT_00075874 = pcVar1, piVar2 != (int *)0x0) {
    *param_1 = *piVar2;
    (*pcVar1)();
    pcVar1 = DAT_00075874;
    piVar2 = (int *)*param_1;
  }
  param_1[2] = 0;
  return;
}
