// 功能：实现 FastForward：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FastForward，操作全局量 LAB_00023428，返回处理结果。
// 名称：FastForward
// 地址：0x2d090
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FastForward(unsigned int, unsigned int) */

void __thiscall spfileplayer::FilePlayer::FastForward(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00023428)(param_1,param_2);
  return;
}
