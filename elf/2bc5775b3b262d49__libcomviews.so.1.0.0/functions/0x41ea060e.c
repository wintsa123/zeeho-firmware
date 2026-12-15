// 功能：QMapNode<QString,QImage> 深拷贝：新建节点复制 key 与图片，并递归复制左右红黑树子树。
// 名称：copy
// 地址：0x41ea060e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QImage>::copy(QMapData<QString, QImage>*) const */

uint * __thiscall QMapNode<QString,QImage>::copy(QMapNode<QString,QImage> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<QString,QImage>::createNode
                             ((QString *)param_1,(QImage *)(this + 0xc),(QMapNode *)(this + 0x10),
                              false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<QString,QImage> **)(this + 4) == (QMapNode<QString,QImage> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QImage> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<QString,QImage> **)(this + 8) == (QMapNode<QString,QImage> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<QString,QImage> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
