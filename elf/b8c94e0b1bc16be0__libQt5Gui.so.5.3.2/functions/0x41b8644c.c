// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::QTransform、FUN_41aee078、FUN_41b863ba、FUN_41b86438，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b8644c
// 地址：0x41b8644c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8644c(int param_1)

{
  int iVar1;
  QTransform aQStack_3c [44];

  iVar1 = *(int *)(param_1 + 8);
  if ((*(byte *)(iVar1 + 0xe8) & 1) == 0) {
    QTransform::QTransform(aQStack_3c);
  }
  else {
    FUN_41aee078(aQStack_3c,iVar1 + 0x40);
  }
  QTransform::operator=((QTransform *)(iVar1 + 0x6c),aQStack_3c);
  iVar1 = *(int *)(param_1 + 8);
  if ((int)((uint)*(byte *)(iVar1 + 0xe8) << 0x1e) < 0) {
    FUN_41b863ba(aQStack_3c,param_1);
    QTransform::operator*=((QTransform *)(iVar1 + 0x6c),aQStack_3c);
  }
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  QTransform::operator*=
            ((QTransform *)(*(int *)(param_1 + 8) + 0x6c),
             (QTransform *)(*(int *)(param_1 + 8) + 0x98));
  if (*(int **)(param_1 + 0x60) == (int *)0x0) {
    *(uint *)(*(int *)(param_1 + 8) + 4) = *(uint *)(*(int *)(param_1 + 8) + 4) | 0x40;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x94))();
  }
  iVar1 = *(int *)(param_1 + 8);
  FUN_41b86438(aQStack_3c,param_1);
  QTransform::operator*=((QTransform *)(iVar1 + 0x6c),aQStack_3c);
  return;
}
