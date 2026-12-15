// 功能：通过过程链接表转发对 QThread::exit 的调用。
// 名称：exit
// 地址：0x16cfc
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::exit(int param_1)

{
  exit(param_1);
  return;
}
