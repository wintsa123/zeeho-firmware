// 功能：通过过程链接表转发对 __android_log_print 的调用。
// 名称：__android_log_print
// 地址：0x1075c
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

void __android_log_print(void)

{
  __android_log_print();
  return;
}
