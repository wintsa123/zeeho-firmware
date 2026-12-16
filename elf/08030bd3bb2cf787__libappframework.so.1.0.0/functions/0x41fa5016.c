// 功能：QSharedPointer<NotifyManagerPrivate> 自定义删除器：调用 ~NotifyManagerPrivate 并以 8 字节释放对象。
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
