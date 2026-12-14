// 功能：QSharedPointer<ImplicitRule> 自定义删除器：析构对象内的两个 QString（+0 与 +0xc）后按 0x18 字节释放对象。
// 名称：deleter
// 地址：0x41fa2e66
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitRule,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ImplicitRule,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QString::~QString(this + 0xc);
  QString::~QString(this);
  operator_delete(this,0x18);
  return;
}
