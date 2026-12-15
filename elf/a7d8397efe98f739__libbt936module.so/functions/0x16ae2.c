// 功能：Qt 共享指针 ModuleProperty 的自定义删除器，析构其字符串与两个 QStringList 指针成员后释放对象。
// 名称：deleter
// 地址：0x16ae2
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QString *this;

  this = *(QString **)(param_1 + 0xc);
  if (this == (QString *)0x0) {
    return;
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)(this + 0xc));
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)(this + 4));
  QString::~QString(this);
  operator_delete(this);
  return;
}
