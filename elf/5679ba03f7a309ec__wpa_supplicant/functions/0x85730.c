// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00172524，包含循环遍历。
// 名称：FUN_00085730
// 地址：0x85730
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085730(int param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = DAT_00172524;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = (int *)piVar1[0x10]) {
  }
  return;
}
