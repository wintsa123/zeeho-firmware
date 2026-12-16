// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_415782bc、QByteArray::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157a7c4
// 地址：0x4157a7c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4157a7c4(QByteArray *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_24;
  undefined4 uStack_20;

  iVar2 = *(int *)(**(int **)*param_2 + 4) + 1 + *(int *)(*(int *)param_2[1] + 4);
  local_24 = param_2;
  uStack_20 = param_3;
  QByteArray::QByteArray(param_1,iVar2,0,*(int *)(*(int *)param_2[1] + 4),param_1);
  puVar4 = (undefined4 *)*param_2;
  puVar3 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  local_24 = puVar3;
  FUN_415782bc(*puVar4,&local_24);
  *(undefined1 *)local_24 = *(undefined1 *)puVar4[1];
  local_24 = (undefined4 *)((int)local_24 + 1);
  FUN_415782bc(param_2[1],&local_24);
  iVar1 = (int)local_24 - (int)puVar3;
  if (iVar1 != iVar2) {
    QByteArray::resize(param_1,iVar1);
  }
  return param_1;
}
