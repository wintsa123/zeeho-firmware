// 功能：实现 SetOutputMode：设置、写入或发送数据；调用 spfileplayer::FilePlayer::SetOutputMode，操作全局量 LAB_00023398，返回处理结果。
// 名称：SetOutputMode
// 地址：0x2d0f0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetOutputMode(spfileplayer::PE_OutputMode_t) */

void __thiscall spfileplayer::FilePlayer::SetOutputMode(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00023398)(param_2);
  return;
}
