// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xa0490
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QList<SmartPhoneManager::SPhoneType> >::~QSharedPointer() */

QSharedPointer<QList<SmartPhoneManager::SPhoneType>> * __thiscall
QSharedPointer<QList<SmartPhoneManager::SPhoneType>>::~QSharedPointer
          (QSharedPointer<QList<SmartPhoneManager::SPhoneType>> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000a0432();
  }
  return this;
}
