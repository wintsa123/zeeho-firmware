// 功能：SysEvent：读取 EventIdx。
// 名称：getEventIdx
// 地址：0x41f9817e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::getEventIdx() */

undefined4 __thiscall SysEvent::getEventIdx(SysEvent *this)

{
  return *(undefined4 *)(this + 0xc);
}
