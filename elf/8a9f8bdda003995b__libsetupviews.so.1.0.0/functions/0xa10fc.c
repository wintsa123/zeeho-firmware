// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0xa10fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SmartPhoneManager::SPhoneType, QSharedPointer<SmartPhoneManager::SPhoneInfo>
   >::destroySubTree() */

void __thiscall
QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
destroySubTree(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
               *this)

{
  do {
    QSharedPointer<SmartPhoneManager::SPhoneInfo>::~QSharedPointer
              ((QSharedPointer<SmartPhoneManager::SPhoneInfo> *)(this + 0x10));
    if (*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> **)
         (this + 4) !=
        (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>> *)0x0
       ) {
      destroySubTree(*(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                       **)(this + 4));
    }
    this = *(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
             **)(this + 8);
  } while (this != (QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
                    *)0x0);
  return;
}
