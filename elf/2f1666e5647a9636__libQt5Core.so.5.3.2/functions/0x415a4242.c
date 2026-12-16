// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegExp::~QRegExp、operator_delete，根据条件分支处理。
// 名称：FUN_415a4242
// 地址：0x415a4242
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4242(QRegExp *param_1)

{
  if (param_1 == (QRegExp *)0x0) {
    return;
  }
  QRegExp::~QRegExp(param_1);
  operator_delete(param_1);
  return;
}
