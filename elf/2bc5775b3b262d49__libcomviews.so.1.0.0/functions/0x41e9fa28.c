// 功能：释放 QString 指针数组：反向逐个析构并释放元素内存。
// 名称：FUN_41e9fa28
// 地址：0x41e9fa28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9fa28(undefined4 *param_1,undefined4 *param_2)

{
  QString *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QString *)*param_2;
    if (this != (QString *)0x0) {
      QString::~QString(this);
      operator_delete(this,8);
    }
  }
  return;
}
