// 功能：通过过程链接表转发对 AudioThread::join 的调用。
// 名称：join
// 地址：0x10cd4
// 组件：as_record
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioThread::join(void)

{
  join();
  return;
}
