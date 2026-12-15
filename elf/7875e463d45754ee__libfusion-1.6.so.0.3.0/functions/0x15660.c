// 功能：将调用转交给 fusion_reactor_attach_channel。
// 名称：fusion_reactor_attach
// 地址：0x15660
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_reactor_attach
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  fusion_reactor_attach_channel(param_1,0,param_2,param_3,param_4);
  return;
}
