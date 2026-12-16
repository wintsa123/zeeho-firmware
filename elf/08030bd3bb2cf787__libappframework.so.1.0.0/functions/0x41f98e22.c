// 功能：QMap<QString,QVariant>::detach：引用计数 >1 时创建新 QMapData 并深拷贝节点树，递减旧数据引用并在归零时销毁旧数据。
// 名称：detach
// 地址：0x41f98e22
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::detach() */

void __thiscall QMap<QString,QVariant>::detach(QMap<QString,QVariant> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QVariant> **)(*(int *)this + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QVariant>::copy
                               (*(QMapNode<QString,QVariant> **)(*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QVariant>::destroy(*(QMapData<QString,QVariant> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
