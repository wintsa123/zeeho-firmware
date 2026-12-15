// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QCollator::compare、FUN_4151c964、QString::QString、FUN_4151c6fc、FUN_414d7bdc，返回处理结果。
// 名称：compare
// 地址：0x4151c73c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::compare(QChar const*, int, QChar const*, int) const */

int __thiscall
QCollator::compare(QCollator *this,QChar *param_1,int param_2,QChar *param_3,int param_4)

{
  int iVar1;
  QString aQStack_844 [4];
  undefined1 auStack_840 [8];
  wchar_t *local_838;
  undefined1 auStack_430 [8];
  wchar_t *local_428;

  FUN_4151c964(auStack_840,0);
  FUN_4151c964(auStack_430,0);
  QString::QString(aQStack_844,param_1,param_2);
  FUN_4151c6fc(auStack_840,aQStack_844);
  FUN_414d7bdc(aQStack_844);
  QString::QString(aQStack_844,param_3,param_4);
  FUN_4151c6fc(auStack_430,aQStack_844);
  FUN_414d7bdc(aQStack_844);
  iVar1 = wcscoll(local_838,local_428);
  FUN_4151c992(auStack_430);
  FUN_4151c992(auStack_840);
  return iVar1;
}
