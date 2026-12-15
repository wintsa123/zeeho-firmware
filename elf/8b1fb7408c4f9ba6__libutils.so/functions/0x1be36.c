// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：refBase
// 地址：0x1be36
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::weakref_type::refBase() const */

undefined4 __thiscall android::RefBase::weakref_type::refBase(weakref_type *this)

{
  return *(undefined4 *)(this + 8);
}
