// 功能：实现 FILE_GetSupic_OnOff：查询、读取或获取所需数据；调用 spfileplayer::FilePlayer::FILE_GetSupic_OnOff，操作全局量 LAB_0002357c，返回处理结果。
// 名称：FILE_GetSupic_OnOff
// 地址：0x2d24c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_GetSupic_OnOff(unsigned int, int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_GetSupic_OnOff(FilePlayer *this,uint param_1,int *param_2)

{
  (*(code *)&LAB_0002357c)(param_1,param_2);
  return;
}
