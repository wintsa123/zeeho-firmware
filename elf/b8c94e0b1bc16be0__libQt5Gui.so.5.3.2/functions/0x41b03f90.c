// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_41adba80、QAbstractConcatenable::appendLatin1To，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03f90
// 地址：0x41b03f90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b03f90(QString *param_1,QChar *param_2,undefined4 param_3)

{
  QChar *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(**(int **)param_2 + 4) + **(int **)(param_2 + 4),0,
                   **(int **)(param_2 + 4),param_1);
  local_14 = (QChar *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_41adba80(*(undefined4 *)param_2,&local_14);
  QAbstractConcatenable::appendLatin1To
            ((char *)(*(int **)(param_2 + 4))[1],**(int **)(param_2 + 4),local_14);
  return param_1;
}
