// 功能：实现 FILE_CloseRomImage：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseRomImage，操作全局量 LAB_00022c08，返回处理结果。
// 名称：FILE_CloseRomImage
// 地址：0x2d1b2
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseRomImage(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_CloseRomImage(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00022c08)(param_1);
  return;
}
