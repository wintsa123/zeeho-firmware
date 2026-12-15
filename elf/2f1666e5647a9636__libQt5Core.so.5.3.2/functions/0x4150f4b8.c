// 功能：QStringRef：追加 To。
// 名称：appendTo
// 地址：0x4150f4b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::appendTo(QString*) const */

QString * QStringRef::appendTo(QString *param_1)

{
  QChar *pQVar1;
  int in_r1;
  QString *in_r2;
  undefined4 uVar2;
  int iVar3;

  if (in_r2 == (QString *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)in_r2 + 4);
    pQVar1 = (QChar *)FUN_414fc2bc();
    QString::insert(in_r2,iVar3,pQVar1,*(int *)(in_r1 + 8));
    uVar2 = *(undefined4 *)(in_r1 + 8);
    *(QString **)param_1 = in_r2;
    *(int *)(param_1 + 4) = iVar3;
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return param_1;
}
