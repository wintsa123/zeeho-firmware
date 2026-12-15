// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：superClass
// 地址：0x415a54ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::superClass() const */

undefined4 __thiscall QMetaObjectBuilder::superClass(QMetaObjectBuilder *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
