// 功能：功能未能确认；可见对 NotifyManagerPrivate 的调用。
// 名称：deleter
// 地址：0x41fa5016
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::NotifyManagerPrivate,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::NotifyManagerPrivate,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  NotifyManagerPrivate *this;

  this = *(NotifyManagerPrivate **)(param_1 + 0xc);
  if (this == (NotifyManagerPrivate *)0x0) {
    return;
  }
  spappframework::NotifyManagerPrivate::~NotifyManagerPrivate(this);
  operator_delete(this,8);
  return;
}
