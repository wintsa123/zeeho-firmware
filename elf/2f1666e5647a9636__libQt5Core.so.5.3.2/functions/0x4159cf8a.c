// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x28) 的值。
// 名称：constructorCount
// 地址：0x4159cf8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::constructorCount() const */

undefined4 __thiscall QMetaObject::constructorCount(QMetaObject *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x28);
}
