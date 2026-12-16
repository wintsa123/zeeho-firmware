// 功能：QSharedPointer 删除器（ImplicitSource）：析构内嵌的 QSharedPointer<SysEvent>（偏移 0xc）和 QString，再释放对象内存。
// 名称：deleter
// 地址：0x2bfa8
// 组件：libbluetoothmodule.so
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
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)(this + 0xc));
  QString::~QString(this);
  operator_delete(this);
  return;
}
