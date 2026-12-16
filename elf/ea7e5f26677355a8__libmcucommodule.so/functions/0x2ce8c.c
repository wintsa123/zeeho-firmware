// 功能：通过过程链接表转发对 MCUCOMModule::unlock_detect_notify 的调用。
// 名称：unlock_detect_notify
// 地址：0x2ce8c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MCUCOMModule::unlock_detect_notify(void)

{
  unlock_detect_notify();
  return;
}
