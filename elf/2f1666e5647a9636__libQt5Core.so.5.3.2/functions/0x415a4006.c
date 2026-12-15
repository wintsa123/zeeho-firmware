// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QLocale::QLocale，根据条件分支处理，返回处理结果。
// 名称：FUN_415a4006
// 地址：0x415a4006
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QLocale * FUN_415a4006(QLocale *param_1)

{
  QLocale *this;

  if (param_1 == (QLocale *)0x0) {
    this = operator_new(4);
    QLocale::QLocale(this);
  }
  else {
    this = operator_new(4);
    QLocale::QLocale(this,param_1);
  }
  return this;
}
