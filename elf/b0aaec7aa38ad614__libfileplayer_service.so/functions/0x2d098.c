// 功能：实现 FastBackward：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FastBackward，操作全局量 LAB_000235a4，返回处理结果。
// 名称：FastBackward
// 地址：0x2d098
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FastBackward(unsigned int, unsigned int) */

void __thiscall spfileplayer::FilePlayer::FastBackward(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_000235a4)(param_1,param_2);
  return;
}
