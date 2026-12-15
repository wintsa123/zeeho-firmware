// 功能：实现 SlowBackward：处理相关业务逻辑；调用 spfileplayer::FilePlayer::SlowBackward，操作全局量 LAB_0002375c，返回处理结果。
// 名称：SlowBackward
// 地址：0x2d0a8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SlowBackward(unsigned int, unsigned int) */

void __thiscall spfileplayer::FilePlayer::SlowBackward(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_0002375c)(param_1,param_2);
  return;
}
