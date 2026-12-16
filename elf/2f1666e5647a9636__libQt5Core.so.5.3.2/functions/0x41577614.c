// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、FUN_4151b626、FUN_414d7bbc、QString::fromLatin1_helper、FUN_414d7bdc，使用字符串 "/tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41577614
// 地址：0x41577614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41577614(QString *param_1,QString *param_2)

{
  QString *pQVar1;
  QString *local_18;
  QString *pQStack_14;

  local_18 = param_1;
  pQStack_14 = param_2;
  qgetenv((char *)&pQStack_14);
  FUN_4151b626(&local_18,&pQStack_14);
  FUN_414d7bbc(&pQStack_14);
  if (*(int *)(local_18 + 4) == 0) {
    pQVar1 = (QString *)QString::fromLatin1_helper("/tmp",4);
    pQStack_14 = local_18;
    local_18 = pQVar1;
    FUN_414d7bdc(&pQStack_14);
  }
  QDir::cleanPath(param_1);
  FUN_414d7bdc(&local_18);
  return param_1;
}
