// 功能：QHash<QByteArray, QWidget*(*)(QWidget*)>::duplicateNode：复制哈希节点，键字与函数指针字段直接拷贝，值数据指针增加引用计数。
// 名称：duplicateNode
// 地址：0x1157f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<QByteArray, QWidget* (*)(QWidget*)>::duplicateNode(QHashData::Node*, void*) */

void QHash<QByteArray,QWidget*(*)(QWidget*)>::duplicateNode(Node *param_1,void *param_2)

{
  RefCount *this;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  this = *(RefCount **)(param_1 + 8);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  *(RefCount **)((int)param_2 + 8) = this;
  QtPrivate::RefCount::ref(this);
  *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}
