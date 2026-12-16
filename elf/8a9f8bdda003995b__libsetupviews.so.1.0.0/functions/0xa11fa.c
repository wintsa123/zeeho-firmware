// 功能：构造 QMapIterator 对象。
// 名称：QMapIterator
// 地址：0xa11fa
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapIterator<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo>
   >::QMapIterator(QMap<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo>
   > const&) */

QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *
__thiscall
QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
QMapIterator(QMapIterator<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
             *this,QMap *param_1)

{
  int iVar1;
  int iVar2;

  QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::QMap
            ((QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)
             this,param_1);
  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = iVar1 + 8;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  *(int *)(this + 4) = iVar2;
  *(int *)(this + 8) = iVar1 + 8;
  return this;
}
