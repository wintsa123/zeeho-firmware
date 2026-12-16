// 功能：实现 FILE_CloseSubPathFile：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::FILE_CloseSubPathFile，操作全局量 LAB_00023278，返回处理结果。
// 名称：FILE_CloseSubPathFile
// 地址：0x2d274
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_CloseSubPathFile(unsigned int) */

void __thiscall spfileplayer::FilePlayer::FILE_CloseSubPathFile(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00023278)(param_1);
  return;
}
