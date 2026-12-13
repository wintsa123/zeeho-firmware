// 功能：构造 InternalCommonEvent 对象。
// 名称：InternalCommonEvent
// 地址：0x52640
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalCommonEvent::InternalCommonEvent(ServiceType, int) */

InternalCommonEvent * __thiscall
InternalCommonEvent::InternalCommonEvent
          (InternalCommonEvent *this,undefined4 param_2,undefined4 param_3)

{
  InternalEvent::InternalEvent((InternalEvent *)this);
  *(undefined ***)this = &PTR__InternalCommonEvent_000744e0;
  *(undefined4 *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = param_3;
  return this;
}
