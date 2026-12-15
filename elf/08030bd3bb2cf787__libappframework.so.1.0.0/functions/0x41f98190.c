// 功能：SysEvent：设置 RetVal。
// 名称：setRetVal
// 地址：0x41f98190
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::setRetVal(int) */

void __thiscall SysEvent::setRetVal(SysEvent *this,int param_1)

{
  *(int *)(this + 0x20) = param_1;
  return;
}
