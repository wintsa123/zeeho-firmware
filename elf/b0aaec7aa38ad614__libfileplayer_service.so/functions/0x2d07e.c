// 功能：实现 Play：处理相关业务逻辑；调用 spfileplayer::FilePlayer::Play，操作全局量 LAB_00023784，返回处理结果。
// 名称：Play
// 地址：0x2d07e
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Play(unsigned int) */

void __thiscall spfileplayer::FilePlayer::Play(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00023784)(param_1);
  return;
}
