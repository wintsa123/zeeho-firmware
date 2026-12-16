// 功能：将调用转交给 transform。
// 名称：transform
// 地址：0x13928
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to video::ServerRender::transform(Parameter*) */

void __thiscall video::ServerRender::transform(ServerRender *this,Parameter *param_1)

{
  transform(this + -0x24,param_1);
  return;
}
