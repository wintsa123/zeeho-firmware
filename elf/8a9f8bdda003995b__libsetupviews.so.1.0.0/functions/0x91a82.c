// 功能：QSharedPointer<_FilterInfo> 数组清理辅助：从尾部逐个析构共享指针并释放 8 字节对象。
// 名称：FUN_00091a82
// 地址：0x91a82
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00091a82(undefined4 *param_1,undefined4 *param_2)

{
  QSharedPointer<_FilterInfo> *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QSharedPointer<_FilterInfo> *)*param_2;
    if (this != (QSharedPointer<_FilterInfo> *)0x0) {
      QSharedPointer<_FilterInfo>::~QSharedPointer(this);
      operator_delete(this,8);
    }
  }
  return;
}
