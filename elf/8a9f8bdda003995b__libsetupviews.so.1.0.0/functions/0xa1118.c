// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0xa1118
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo> >::~QMap() */

QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> * __thiscall
QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::~QMap
          (QMap<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)this;
    if (*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> **)
         (pQVar2 + 0xc) !=
        (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)0x0
       ) {
      QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
      destroySubTree(*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                       **)(pQVar2 + 0xc));
      QMapDataBase::freeTree(pQVar2,*(int *)(pQVar2 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  return this;
}
