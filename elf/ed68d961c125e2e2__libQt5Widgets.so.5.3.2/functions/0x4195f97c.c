// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195f97c
// 地址：0x4195f97c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_4195f97c(QVariant *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_2 + 4);
  iVar1 = 0;
  piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    if (*(int *)*piVar3 == param_3) break;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  QVariant::QVariant(param_1,(QVariant *)((int *)*piVar3 + 2));
  return param_1;
}
