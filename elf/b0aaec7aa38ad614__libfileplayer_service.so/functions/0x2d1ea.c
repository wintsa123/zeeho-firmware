// 功能：实现 FILE_SupportPreStop：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_SupportPreStop，操作全局量 LAB_00022e10，返回处理结果。
// 名称：FILE_SupportPreStop
// 地址：0x2d1ea
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_SupportPreStop(unsigned int, unsigned int*) */

void __thiscall
spfileplayer::FilePlayer::FILE_SupportPreStop(FilePlayer *this,uint param_1,uint *param_2)

{
  (*(code *)&LAB_00022e10)(param_1,param_2);
  return;
}
