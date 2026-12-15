// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：size
// 地址：0x20280
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::size() const */

undefined4 __thiscall android::ProcessCallStack::size(ProcessCallStack *this)

{
  return *(undefined4 *)(this + 8);
}
