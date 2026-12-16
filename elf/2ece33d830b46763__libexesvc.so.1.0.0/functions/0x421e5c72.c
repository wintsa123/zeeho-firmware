// 功能：_ResumeActivityInfo 的 QSharedPointer 删除器：deref 其 +0xc 的依赖模块映射数据，归零时调用 QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy，随后析构 +8 的 QList<QString> 与 +4、+0 的两个 QString，并释放 0x10 字节对象。
// 名称：deleter
// 地址：0x421e5c72
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<_ResumeActivityInfo,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<_ResumeActivityInfo,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  int iVar1;
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0xc));
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy
              (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)(this + 0xc));
  }
  QList<QString>::~QList((QList<QString> *)(this + 8));
  QString::~QString(this + 4);
  QString::~QString(this);
  operator_delete(this,0x10);
  return;
}
