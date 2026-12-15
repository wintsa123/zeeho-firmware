// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x6e8f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupItem>::QSharedPointer(SetupItem*) */

QSharedPointer<SetupItem> * __thiscall
QSharedPointer<SetupItem>::QSharedPointer(QSharedPointer<SetupItem> *this,SetupItem *param_1)

{
  undefined4 *puVar1;

  *(SetupItem **)this = param_1;
  if (param_1 == (SetupItem *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupItem,QtSharedPointer::NormalDeleter>::deleter
    ;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
