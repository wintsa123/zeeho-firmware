// 功能：通过过程链接表转发对 __android_log_print 的调用。
// 名称：__android_log_print
// 地址：0x142ac
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __android_log_print(void)

{
  __android_log_print();
  return;
}
