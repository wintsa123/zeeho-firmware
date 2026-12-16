// 功能：实现 AudEnableWaitI：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::AudEnableWaitI，操作全局量 LAB_00022d54，返回处理结果。
// 名称：AudEnableWaitI
// 地址：0x2d0e0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::AudEnableWaitI(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::AudEnableWaitI(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022d54)(param_1,param_2);
  return;
}
