// 功能：SysEvent：读取 RetVal。
// 名称：getRetVal
// 地址：0x41f98194
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::getRetVal() */

undefined4 __thiscall SysEvent::getRetVal(SysEvent *this)

{
  return *(undefined4 *)(this + 0x20);
}
