// 功能：实现 GetTotalAudioChannel：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::GetTotalAudioChannel，操作全局量 LAB_00022d98，返回处理结果。
// 名称：GetTotalAudioChannel
// 地址：0x2d130
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetTotalAudioChannel(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::GetTotalAudioChannel(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022d98)(param_1,param_2);
  return;
}
