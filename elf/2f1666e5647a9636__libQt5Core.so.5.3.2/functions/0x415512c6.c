// 功能：实现 match：检查条件或比较数据并返回判断结果；调用 QDir::match、nameFiltersFromString、FUN_414dac86，返回处理结果。
// 名称：match
// 地址：0x415512c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::match(QString const&, QString const&) */

undefined4 __thiscall QDir::match(QDir *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QString *pQStack_14;
  QString *pQStack_10;

  pQStack_14 = param_1;
  pQStack_10 = param_2;
  nameFiltersFromString((QDir *)&pQStack_14,(QString *)this);
  uVar1 = match((QStringList *)&pQStack_14,param_1);
  FUN_414dac86((QDir *)&pQStack_14);
  return uVar1;
}
