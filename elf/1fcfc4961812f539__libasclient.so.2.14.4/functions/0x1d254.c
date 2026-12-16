// 功能：通过过程链接表转发对 AudioGetSysTimeUs 的调用。
// 名称：AudioGetSysTimeUs
// 地址：0x1d254
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioGetSysTimeUs(void)

{
  AudioGetSysTimeUs();
  return;
}
