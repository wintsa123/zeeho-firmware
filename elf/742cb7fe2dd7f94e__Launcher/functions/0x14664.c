// 功能：通过过程链接表转发对 __android_log_write 的调用。
// 名称：__android_log_write
// 地址：0x14664
// 组件：Launcher
// 反编译器：Ghidra 12.2

void __android_log_write(void)

{
  __android_log_write();
  return;
}
