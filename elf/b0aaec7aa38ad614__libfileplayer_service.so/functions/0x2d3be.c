// 功能：实现 Goto：处理相关业务逻辑；调用 spfileplayer::FilePlayer::Goto，操作全局量 LAB_00022bdc，返回处理结果。
// 名称：Goto
// 地址：0x2d3be
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Goto(unsigned int, unsigned int) */

void __thiscall spfileplayer::FilePlayer::Goto(FilePlayer *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_00022bdc)(param_1,param_2);
  return;
}
