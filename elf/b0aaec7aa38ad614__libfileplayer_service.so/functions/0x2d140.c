// 功能：实现 SetAudioChannel：设置、写入或发送数据；调用 spfileplayer::FilePlayer::SetAudioChannel，操作全局量 LAB_00022ce4，返回处理结果。
// 名称：SetAudioChannel
// 地址：0x2d140
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetAudioChannel(unsigned int, unsigned int) */

void __thiscall
spfileplayer::FilePlayer::SetAudioChannel(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00022ce4)(param_1,param_2);
  return;
}
