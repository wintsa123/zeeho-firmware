// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QFileInfo::QFileInfo，根据条件分支处理，返回处理结果。
// 名称：FUN_4191f830
// 地址：0x4191f830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFileInfo * FUN_4191f830(QFileInfo *param_1)

{
  QFileInfo *this;

  if (param_1 == (QFileInfo *)0x0) {
    this = operator_new(4);
    QFileInfo::QFileInfo(this);
  }
  else {
    this = operator_new(4);
    QFileInfo::QFileInfo(this,param_1);
  }
  return this;
}
