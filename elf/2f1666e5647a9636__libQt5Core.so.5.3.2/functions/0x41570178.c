// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415700fe、FUN_4156ccec、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41570178
// 地址：0x41570178
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41570178(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;

  iVar2 = param_2[3];
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = param_2[4];
  }
  iVar3 = param_2[4];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0xc) = iVar2;
  }
  if ((undefined4 *)param_1[1] == param_2) {
    param_1[1] = param_2[3];
  }
  iVar2 = param_2[2];
  if ((undefined4 *)*param_1 == param_2) {
    *param_1 = iVar3;
  }
  uVar1 = *param_2;
  pvVar4 = (void *)param_2[1];
  param_1[4] = param_1[4] - iVar2;
  FUN_415700fe(param_1 + 2,uVar1);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  FUN_4156ccec(pvVar4);
  operator_delete(pvVar4);
  return;
}
