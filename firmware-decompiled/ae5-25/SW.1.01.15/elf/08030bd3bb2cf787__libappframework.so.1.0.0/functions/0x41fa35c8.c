// 功能：深拷贝 QMap<QString,int> 节点：复制 QString 键（增加引用计数）与 int 值，并递归复制左右子树、维护父指针。
// 名称：copy
// 地址：0x41fa35c8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, int>::copy(QMapData<QString, int>*) const */

uint * __thiscall QMapNode<QString,int>::copy(QMapNode<QString,int> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<QString,int> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,false);
  this_00 = *(RefCount **)(this + 0xc);
  puVar1[3] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  this_01 = *(QMapNode<QString,int> **)(this + 4);
  puVar1[4] = *(uint *)(this + 0x10);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<QString,int> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,int> **)(this + 8) == (QMapNode<QString,int> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,int> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
