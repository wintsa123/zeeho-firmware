// 功能：实现 Stop：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::Stop，操作全局量 LAB_00022f44，返回处理结果。
// 名称：Stop
// 地址：0x2d084
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Stop(unsigned int) */

void __thiscall spfileplayer::FilePlayer::Stop(FilePlayer *this,uint param_1)

{
  (*(code *)&LAB_00022f44)(param_1);
  return;
}
