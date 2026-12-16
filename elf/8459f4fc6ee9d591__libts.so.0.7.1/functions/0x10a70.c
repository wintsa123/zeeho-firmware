// 功能：通过过程链接表转发对 ts_close 的调用。
// 名称：ts_close
// 地址：0x10a70
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void ts_close(void)

{
  ts_close();
  return;
}
