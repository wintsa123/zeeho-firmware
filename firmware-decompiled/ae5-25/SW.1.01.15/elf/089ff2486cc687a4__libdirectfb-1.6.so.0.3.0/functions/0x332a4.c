// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::CursorSetAcceleration 的调用。
// 名称：CursorSetAcceleration
// 地址：0x332a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::CursorSetAcceleration
          (IWindowStack_Requestor *this,uint param_1,uint param_2,uint param_3)

{
  CursorSetAcceleration(this,param_1,param_2,param_3);
  return;
}
