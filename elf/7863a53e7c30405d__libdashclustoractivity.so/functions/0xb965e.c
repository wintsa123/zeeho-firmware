// 功能：Qt 共享指针自定义删除器：从 ExternalRefCountData 偏移 0xc 取出 QStringList 指针，非空时析构 QList<QString> 并 operator_delete 释放。
// 名称：deleter
// 地址：0xb965e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  QList<QString> *this;

  this = *(QList<QString> **)(param_1 + 0xc);
  if (this == (QList<QString> *)0x0) {
    return;
  }
  QList<QString>::~QList(this);
  operator_delete(this,4);
  return;
}
