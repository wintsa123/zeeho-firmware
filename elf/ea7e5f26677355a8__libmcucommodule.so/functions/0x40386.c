// 功能：逆序清理指针区间中的弹窗节点，逐个析构字符串并释放非空节点，不负责释放外层列表。
// 名称：FUN_00040386
// 地址：0x40386
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00040386(undefined4 *param_1,undefined4 *param_2)

{
  QString *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QString *)*param_2;
    if (this != (QString *)0x0) {
      QString::~QString(this);
      operator_delete(this);
    }
  }
  return;
}
