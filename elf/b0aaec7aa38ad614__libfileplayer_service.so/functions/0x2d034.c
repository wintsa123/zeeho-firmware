// 功能：实现 FILE_ADSwitchOnOff：处理相关业务逻辑；调用 spfileplayer::FilePlayer::FILE_ADSwitchOnOff、__android_log_print，使用字符串 "FilePlayerServer"，并访问全局量 DAT_0002f679，返回处理结果。
// 名称：FILE_ADSwitchOnOff
// 地址：0x2d034
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_ADSwitchOnOff(unsigned int, unsigned char) */

undefined4 __thiscall
spfileplayer::FilePlayer::FILE_ADSwitchOnOff(FilePlayer *this,uint param_1,uchar param_2)

{
  __android_log_print(5,"FilePlayerServer",&DAT_0002f679,"FILE_ADSwitchOnOff",0x3c7,param_1,param_2)
  ;
  return 0;
}
