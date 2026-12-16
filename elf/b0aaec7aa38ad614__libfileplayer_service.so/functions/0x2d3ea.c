// 功能：实现 SetUnitTestFlowOnOff：检查条件或比较数据并返回判断结果；调用 spfileplayer::FilePlayer::SetUnitTestFlowOnOff，操作全局量 LAB_00022fa8，返回处理结果。
// 名称：SetUnitTestFlowOnOff
// 地址：0x2d3ea
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetUnitTestFlowOnOff(int) */

void __thiscall spfileplayer::FilePlayer::SetUnitTestFlowOnOff(FilePlayer *this,int param_1)

{
  (*(code *)&LAB_00022fa8)(param_1);
  return;
}
