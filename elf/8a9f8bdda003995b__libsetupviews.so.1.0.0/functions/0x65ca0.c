// 功能：QMapData<QString,QSharedPointer<SetupPage>>::destroy：销毁映射子树并释放映射数据。
// 名称：destroy
// 地址：0x65ca0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<SetupPage> >::destroy() */

void __thiscall
QMapData<QString,QSharedPointer<SetupPage>>::destroy
          (QMapData<QString,QSharedPointer<SetupPage>> *this)

{
  if (*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 0xc) !=
      (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0) {
    QMapNode<QString,QSharedPointer<SetupPage>>::destroySubTree
              (*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
