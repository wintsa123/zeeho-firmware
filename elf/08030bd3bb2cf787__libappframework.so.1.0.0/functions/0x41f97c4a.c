// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：id
// 地址：0x41f97c4a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::id() */

undefined4 __thiscall spappframework::Thread::id(Thread *this)

{
  return *(undefined4 *)(this + 4);
}
