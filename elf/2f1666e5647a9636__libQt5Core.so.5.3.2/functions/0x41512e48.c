// 功能：实现 QStringList_replaceInStrings：处理相关业务逻辑；调用 QtPrivate::QStringList_replaceInStrings、FUN_41513156、FUN_415131ae、QString::replace，包含循环遍历，返回处理结果。
// 名称：QStringList_replaceInStrings
// 地址：0x41512e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_replaceInStrings(QStringList*, QString const&, QString const&,
   Qt::CaseSensitivity) */

void QtPrivate::QStringList_replaceInStrings
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_41513156(param_1), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    pQVar2 = (QString *)FUN_415131ae(param_1,iVar3);
    QString::replace(pQVar2,param_2,param_3,param_4);
  }
  return;
}
