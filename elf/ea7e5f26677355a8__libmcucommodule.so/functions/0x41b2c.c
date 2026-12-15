// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x41b2c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QStringList>::QSharedPointer(QSharedPointer<QStringList> const&) */

QSharedPointer<QStringList> * __thiscall
QSharedPointer<QStringList>::QSharedPointer
          (QSharedPointer<QStringList> *this,QSharedPointer *param_1)

{
  QBasicAtomicInteger<int> *this_00;

  *(undefined4 *)this = *(undefined4 *)param_1;
  this_00 = *(QBasicAtomicInteger<int> **)(param_1 + 4);
  *(QBasicAtomicInteger<int> **)(this + 4) = this_00;
  if (this_00 != (QBasicAtomicInteger<int> *)0x0) {
    QBasicAtomicInteger<int>::ref(this_00);
    QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)(*(int *)(this + 4) + 4));
  }
  return this;
}
