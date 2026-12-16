// 功能：InternalCommonEvent：读取 Error。
// 名称：getError
// 地址：0x4f664
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalCommonEvent::getError() */

undefined4 __thiscall InternalCommonEvent::getError(InternalCommonEvent *this)

{
  return *(undefined4 *)(this + 8);
}
