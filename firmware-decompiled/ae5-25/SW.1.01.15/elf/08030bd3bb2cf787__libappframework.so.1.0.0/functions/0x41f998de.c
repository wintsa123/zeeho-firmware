// 功能：QMap<QString,QSharedPointer<QPluginLoader>>::detach：共享引用数 >1 时深拷贝插件加载器映射并替换旧数据。
// 名称：detach
// 地址：0x41f998de
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<QPluginLoader> >::detach() */

void __thiscall
QMap<QString,QSharedPointer<QPluginLoader>>::detach
          (QMap<QString,QSharedPointer<QPluginLoader>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QSharedPointer<QPluginLoader>>::copy
                               (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QSharedPointer<QPluginLoader>>::destroy
              (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
