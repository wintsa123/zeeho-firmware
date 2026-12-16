// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fe3e
// 地址：0x3fe3e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fe3e(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*param_1 <= param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1[1]);
    if (param_2 != *param_1 + -1) {
      iVar2 = *param_1;
      for (local_c = param_2; local_c < iVar2 + -1; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + param_1[1]) = *(undefined4 *)(param_1[1] + (local_c + 1) * 4);
      }
    }
    *param_1 = *param_1 + -1;
  }
  return uVar1;
}
