// 功能：QMap<QString,QSharedPointer<Module>>::detach：共享引用数 >1 时新建数据并深拷贝模块映射树后替换。
// 名称：detach
// 地址：0x41f99680
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<spappframework::Module> >::detach() */

void __thiscall
QMap<QString,QSharedPointer<spappframework::Module>>::detach
          (QMap<QString,QSharedPointer<spappframework::Module>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QSharedPointer<spappframework::Module>>::copy
                               (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QSharedPointer<spappframework::Module>>::destroy
              (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
