// 功能：实现 FILE_CloseSubChan：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseSubChan，操作全局量 LAB_00022d2c，返回处理结果。
// 名称：FILE_CloseSubChan
// 地址：0x2d322
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseSubChan(unsigned int, unsigned short) */

void __thiscall
spfileplayer::FilePlayer::FILE_CloseSubChan(FilePlayer *this,uint param_1,ushort param_2)

{
  (*(code *)&LAB_00022d2c)(param_1,param_2);
  return;
}
