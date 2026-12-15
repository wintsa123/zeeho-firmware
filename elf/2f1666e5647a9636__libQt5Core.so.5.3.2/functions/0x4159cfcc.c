// 功能：实现 classInfoCount：检查条件或比较数据并返回判断结果；调用 QMetaObject::classInfoCount，包含循环遍历，返回处理结果。
// 名称：classInfoCount
// 地址：0x4159cfcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::classInfoCount() const */

int __thiscall QMetaObject::classInfoCount(QMetaObject *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 8) + 8);
  while (this = *(QMetaObject **)this, this != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(this + 8) + 8);
  }
  return iVar1;
}
