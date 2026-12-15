// 功能：实现 TriggerCallbackFunction：处理相关业务逻辑；调用 spfileplayer::FilePlayer::TriggerCallbackFunction，操作全局量 LAB_000236cc，返回处理结果。
// 名称：TriggerCallbackFunction
// 地址：0x2d3e4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::TriggerCallbackFunction(int) */

void __thiscall spfileplayer::FilePlayer::TriggerCallbackFunction(FilePlayer *this,int param_1)

{
  (*(code *)&LAB_000236cc)(param_1);
  return;
}
