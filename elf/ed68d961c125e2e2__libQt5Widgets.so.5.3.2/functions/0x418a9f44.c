// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_418b59a0，包含循环遍历，读写参数对象字段。
// 名称：FUN_418a9f44
// 地址：0x418a9f44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9f44(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pvVar1 = operator_new(0x50);
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    FUN_418b59a0(pvVar1,iVar3);
    *(undefined4 *)((int)pvVar1 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)((int)pvVar1 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)((int)pvVar1 + 0x48) = *(undefined4 *)(iVar3 + 0x48);
    uVar2 = *(undefined4 *)(iVar3 + 0x4c);
    *param_1 = pvVar1;
    *(undefined4 *)((int)pvVar1 + 0x4c) = uVar2;
  }
  return;
}
