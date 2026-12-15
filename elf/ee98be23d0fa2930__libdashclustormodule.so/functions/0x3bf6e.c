// 功能：QMap<QString,AdapterPressure> 写时复制 detach：共享计数>=2时创建新 QMapData，递归复制根节点，递减旧数据引用计数（归零则 destroy），替换数据指针并 recalcMostLeftNode。
// 名称：detach
// 地址：0x3bf6e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, AdapterPressure>::detach() */

void __thiscall QMap<QString,AdapterPressure>::detach(QMap<QString,AdapterPressure> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,AdapterPressure> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,AdapterPressure> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,AdapterPressure>::copy
                               (*(QMapNode<QString,AdapterPressure> **)(*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,AdapterPressure>::destroy(*(QMapData<QString,AdapterPressure> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
