// 功能：实现 FILE_SetSubTOSDLineSpacing：设置、写入或发送数据；调用 spfileplayer::FilePlayer::FILE_SetSubTOSDLineSpacing，操作全局量 LAB_00023438，返回处理结果。
// 名称：FILE_SetSubTOSDLineSpacing
// 地址：0x2d2b2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SetSubTOSDLineSpacing(unsigned int, unsigned char) */

void __thiscall
spfileplayer::FilePlayer::FILE_SetSubTOSDLineSpacing(FilePlayer *this,uint param_1,uchar param_2)

{
  (*(code *)&LAB_00023438)(param_1,param_2);
  return;
}
