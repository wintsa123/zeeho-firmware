// 功能：spappframework::ImplicitSource 共享指针的自定义删除器：成员需释放时调用 FUN_00024cb2 释放共享控制块，析构 QString 名称并 operator_delete 对象。
// 名称：deleter
// 地址：0x24cd8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  if (*(int *)(this + 0x10) != 0) {
    FUN_00024cb2();
  }
  QString::~QString(this);
  operator_delete(this);
  return;
}
