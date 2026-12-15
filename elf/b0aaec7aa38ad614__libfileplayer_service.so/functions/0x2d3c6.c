// 功能：实现 RepeatAB：处理相关业务逻辑；调用 spfileplayer::FilePlayer::RepeatAB，操作全局量 LAB_000233b8，返回处理结果。
// 名称：RepeatAB
// 地址：0x2d3c6
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::RepeatAB(unsigned int, unsigned int*) */

void __thiscall spfileplayer::FilePlayer::RepeatAB(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_000233b8)(param_1,param_2);
  return;
}
