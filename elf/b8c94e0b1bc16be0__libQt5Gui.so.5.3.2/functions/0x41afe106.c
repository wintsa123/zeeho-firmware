// 功能：QMovie：设置 FileName。
// 名称：setFileName
// 地址：0x41afe106
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setFileName(QString const&) */

void QMovie::setFileName(QString *param_1)

{
  QString *in_r1;
  QString *pQVar1;
  int iVar2;
  QString *pQStack_20;
  QString *local_1c [2];

  iVar2 = *(int *)(param_1 + 4);
  pQStack_20 = param_1;
  local_1c[0] = in_r1;
  QDir::QDir((QDir *)&pQStack_20,in_r1);
  QDir::absolutePath();
  pQVar1 = *(QString **)(iVar2 + 0x9c);
  *(QString **)(iVar2 + 0x9c) = local_1c[0];
  local_1c[0] = pQVar1;
  FUN_41ad6ade(local_1c);
  QDir::~QDir((QDir *)&pQStack_20);
  QImageReader::setFileName(*(QImageReader **)(iVar2 + 0x40),in_r1);
  FUN_41afe094(iVar2);
  return;
}
