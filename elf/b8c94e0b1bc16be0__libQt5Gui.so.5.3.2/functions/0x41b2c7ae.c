// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2c666、FUN_41b172fc、QAbstractConcatenable::appendLatin1To、FUN_41adba80、QString::resize，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2c7ae
// 地址：0x41b2c7ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b2c7ae(int *param_1,QChar *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  QChar *local_1c;
  undefined4 uStack_18;

  iVar1 = *(int *)(*(int *)(*(undefined4 **)param_2)[1] + 4) + *(int *)**(undefined4 **)param_2 + 1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41b2c666(param_1,*(int *)(*param_1 + 4) + iVar1,*param_1,iVar1,param_1);
  FUN_41b172fc(param_1);
  iVar1 = *param_1;
  piVar3 = *(int **)param_2;
  local_1c = (QChar *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2);
  piVar2 = (int *)*piVar3;
  iVar1 = *piVar2;
  QAbstractConcatenable::appendLatin1To((char *)piVar2[1],iVar1,local_1c);
  local_1c = local_1c + iVar1 * 2;
  FUN_41adba80(piVar3[1],&local_1c);
  *(ushort *)local_1c = (ushort)**(byte **)(param_2 + 4);
  local_1c = local_1c + 2;
  QString::resize((int)param_1);
  return param_1;
}
