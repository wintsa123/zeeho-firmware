// 功能：实现 Enable1stVideo：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::Enable1stVideo，操作全局量 LAB_000235f0，返回处理结果。
// 名称：Enable1stVideo
// 地址：0x2d0e8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Enable1stVideo(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::Enable1stVideo(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_000235f0)(param_1,param_2);
  return;
}
