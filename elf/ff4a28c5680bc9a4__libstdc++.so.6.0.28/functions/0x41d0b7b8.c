// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *piVar2 + 0x24 处的函数指针间接调用。
// 名称：FUN_41d0b7b8
// 地址：0x41d0b7b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41d0b7b8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0 || param_2 != -1) {
    return param_2;
  }
  if ((int *)piVar2[2] < (int *)piVar2[3]) {
    iVar1 = *(int *)piVar2[2];
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
  }
  if (iVar1 == -1) {
    *param_1 = 0;
  }
  return iVar1;
}
