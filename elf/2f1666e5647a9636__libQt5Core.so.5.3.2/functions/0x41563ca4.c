// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_414dac68，读写参数对象字段，返回处理结果。
// 名称：FUN_41563ca4
// 地址：0x41563ca4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41563ca4(QString *param_1,ushort *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(*(int *)**(undefined4 **)param_2 + 4) + 1;
  local_1c = param_2;
  uStack_18 = param_3;
  QString::QString(param_1,*(int *)(**(int **)(param_2 + 2) + 4) + iVar2,0,iVar2,param_1);
  puVar3 = *(undefined4 **)param_2;
  local_1c = (ushort *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_414dac68(*puVar3,&local_1c);
  uVar1 = *(undefined4 *)(param_2 + 2);
  *local_1c = (ushort)*(byte *)puVar3[1];
  local_1c = local_1c + 1;
  FUN_414dac68(uVar1,&local_1c);
  return param_1;
}
