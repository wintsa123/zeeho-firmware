// 功能：QMap<QString,QMap<QString,QVariant>>::detach：共享引用数 >1 时创建新 QMapData 并深拷贝节点树，替换旧数据。
// 名称：detach
// 地址：0x41f99298
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QMap<QString, QVariant> >::detach() */

void __thiscall
QMap<QString,QMap<QString,QVariant>>::detach(QMap<QString,QMap<QString,QVariant>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QMap<QString,QVariant>> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QMap<QString,QVariant>>::copy
                               (*(QMapNode<QString,QMap<QString,QVariant>> **)(*(int *)this + 0xc),
                                pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QMap<QString,QVariant>>::destroy
              (*(QMapData<QString,QMap<QString,QVariant>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
