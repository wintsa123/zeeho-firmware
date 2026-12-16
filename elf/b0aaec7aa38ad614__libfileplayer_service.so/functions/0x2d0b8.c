// 功能：实现 WaitPEIdleStop：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::WaitPEIdleStop，操作全局量 LAB_00022ea0，返回处理结果。
// 名称：WaitPEIdleStop
// 地址：0x2d0b8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::WaitPEIdleStop(unsigned int, int) */

void __thiscall spfileplayer::FilePlayer::WaitPEIdleStop(FilePlayer *this,uint param_1,int param_2)

{
  (*(code *)&LAB_00022ea0)(param_1,param_2);
  return;
}
