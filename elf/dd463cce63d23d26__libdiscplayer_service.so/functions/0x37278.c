// 功能：实现 DI_Open：初始化、分配或创建对象并建立所需关联；调用 spdiscplayer::DiscPlayer::DI_Open，操作全局量 LAB_00029a1c，返回处理结果。
// 名称：DI_Open
// 地址：0x37278
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_Open(int, unsigned int, unsigned int*) */

void __thiscall
spdiscplayer::DiscPlayer::DI_Open(DiscPlayer *this,int param_1,uint param_2,uint *param_3)

{
  (*(code *)&LAB_00029a1c)(param_1,param_2,param_3);
  return;
}
