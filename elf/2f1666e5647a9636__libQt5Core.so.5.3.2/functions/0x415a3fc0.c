// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QUrl::QUrl，根据条件分支处理，返回处理结果。
// 名称：FUN_415a3fc0
// 地址：0x415a3fc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_415a3fc0(QUrl *param_1)

{
  QUrl *this;

  if (param_1 == (QUrl *)0x0) {
    this = operator_new(4);
    QUrl::QUrl(this);
  }
  else {
    this = operator_new(4);
    QUrl::QUrl(this,param_1);
  }
  return this;
}
