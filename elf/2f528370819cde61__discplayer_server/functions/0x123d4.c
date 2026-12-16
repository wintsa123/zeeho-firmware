// 功能：通过过程链接表转发对 __android_log_print 的调用。
// 名称：__android_log_print
// 地址：0x123d4
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

void __android_log_print(void)

{
  __android_log_print();
  return;
}
