// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：id
// 地址：0x5932c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALThread::id() */

undefined4 __thiscall OALThread::id(OALThread *this)

{
  return *(undefined4 *)(this + 4);
}
