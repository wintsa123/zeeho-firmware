// 功能：构造 QMap 对象。
// 名称：QMap
// 地址：0x41f9963a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<spappframework::Module> >::QMap(QMap<QString,
   QSharedPointer<spappframework::Module> > const&) */

QMap<QString,QSharedPointer<spappframework::Module>> * __thiscall
QMap<QString,QSharedPointer<spappframework::Module>>::QMap
          (QMap<QString,QSharedPointer<spappframework::Module>> *this,QMap *param_1)

{
  int iVar1;
  QMapData *pQVar2;
  undefined4 uVar3;
  uint *puVar4;

  iVar1 = QtPrivate::RefCount::ref(*(RefCount **)param_1);
  if (iVar1 == 0) {
    pQVar2 = (QMapData *)QMapDataBase::createData();
    iVar1 = *(int *)param_1;
    *(QMapData **)this = pQVar2;
    if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(iVar1 + 0xc) !=
        (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
      uVar3 = QMapNode<QString,QSharedPointer<spappframework::Module>>::copy
                        (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(iVar1 + 0xc)
                         ,pQVar2);
      *(undefined4 *)(pQVar2 + 0xc) = uVar3;
      puVar4 = *(uint **)(*(int *)this + 0xc);
      *puVar4 = *puVar4 & 3 | *(int *)this + 8U;
      QMapDataBase::recalcMostLeftNode();
    }
  }
  else {
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
