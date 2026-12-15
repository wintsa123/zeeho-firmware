// 功能：_DependModuleInfo 的 QSharedPointer 自定义删除器：析构其 +4 处的 QList<QString> 与 +0 处 QString，再释放 8 字节对象。
// 名称：deleter
// 地址：0x421e56ea
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<_DependModuleInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<_DependModuleInfo,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QList<QString>::~QList((QList<QString> *)(this + 4));
  QString::~QString(this);
  operator_delete(this,8);
  return;
}
