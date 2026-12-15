// 功能：QMapNode<int,QString>::copy：新建 0x14 字节节点，复制 int 键与 QString 值（递增引用），保留红黑标志位并递归复制左右子树、回填父指针。
// 名称：copy
// 地址：0x12299a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<int, QString>::copy(QMapData<int, QString>*) const */

uint * __thiscall QMapNode<int,QString>::copy(QMapNode<int,QString> *this,QMapData *param_1)

{
  uint *puVar1;
  RefCount *this_00;
  QMapNode<int,QString> *this_01;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x14,(QMapNodeBase *)0x4,false);
  puVar1[3] = *(uint *)(this + 0xc);
  this_00 = *(RefCount **)(this + 0x10);
  puVar1[4] = (uint)this_00;
  QtPrivate::RefCount::ref(this_00);
  this_01 = *(QMapNode<int,QString> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_01 == (QMapNode<int,QString> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_01,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<int,QString> **)(this + 8) == (QMapNode<int,QString> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<int,QString> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
