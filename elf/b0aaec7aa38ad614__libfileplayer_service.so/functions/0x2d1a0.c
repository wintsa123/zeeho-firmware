// 功能：实现 FILE_CloseFile：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseFile，操作全局量 LAB_0002305c，返回处理结果。
// 名称：FILE_CloseFile
// 地址：0x2d1a0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseFile(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_CloseFile(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_0002305c)(param_1);
  return;
}
