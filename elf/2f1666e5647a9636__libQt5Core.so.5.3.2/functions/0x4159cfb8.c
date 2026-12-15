// 功能：实现 propertyCount：检查条件或比较数据并返回判断结果；调用 QMetaObject::propertyCount，包含循环遍历，返回处理结果。
// 名称：propertyCount
// 地址：0x4159cfb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::propertyCount() const */

int __thiscall QMetaObject::propertyCount(QMetaObject *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 8) + 0x18);
  while (this = *(QMetaObject **)this, this != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(this + 8) + 0x18);
  }
  return iVar1;
}
