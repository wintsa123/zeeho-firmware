// 功能：实现 QStringList_indexOf：处理相关业务逻辑；调用 QtPrivate::QStringList_indexOf、QRegExp::QRegExp、FUN_41512c84、QRegExp::~QRegExp，返回处理结果。
// 名称：QStringList_indexOf
// 地址：0x41512cc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_indexOf(QStringList const*, QRegExp const&, int) */

undefined4 QtPrivate::QStringList_indexOf(QStringList *param_1,QRegExp *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  QStringList *pQVar2;
  QRegExp *pQStack_14;

  pQVar2 = param_1;
  pQStack_14 = param_2;
  QRegExp::QRegExp((QRegExp *)&pQStack_14,param_2);
  uVar1 = FUN_41512c84(param_1,(QRegExp *)&pQStack_14,param_3,extraout_r3,pQVar2);
  QRegExp::~QRegExp((QRegExp *)&pQStack_14);
  return uVar1;
}
