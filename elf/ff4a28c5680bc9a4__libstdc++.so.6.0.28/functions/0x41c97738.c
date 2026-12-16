// 功能：通过过程链接表转发对 __gnu_end_cleanup 的调用。
// 名称：__gnu_end_cleanup
// 地址：0x41c97738
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __gnu_end_cleanup(void)

{
  __gnu_end_cleanup();
  return;
}
