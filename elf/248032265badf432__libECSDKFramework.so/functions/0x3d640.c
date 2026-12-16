// 功能：通过过程链接表转发对 AEvent::setABuffer 的调用。
// 名称：setABuffer
// 地址：0x3d640
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall AEvent::setABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  setABuffer(this,param_1,param_2);
  return;
}
