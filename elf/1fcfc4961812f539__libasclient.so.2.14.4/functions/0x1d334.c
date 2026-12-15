// 功能：通过过程链接表转发对 ClientRecordRt::init 的调用。
// 名称：init
// 地址：0x1d334
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
ClientRecordRt::init(ClientRecordRt *this,int param_1,audio_uplink_parameter_t *param_2,int param_3)

{
  init(this,param_1,param_2,param_3);
  return;
}
