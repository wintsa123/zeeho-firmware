// 功能：通过过程链接表转发对 OALVideoSink::OALVideoSink 的调用。
// 名称：OALVideoSink
// 地址：0x4bf14
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
OALVideoSink::OALVideoSink
          (OALVideoSink *this,ECIntegration *param_1,VideoConfig *param_2,shared_ptr *param_3)

{
  OALVideoSink(this,param_1,param_2,param_3);
  return;
}
