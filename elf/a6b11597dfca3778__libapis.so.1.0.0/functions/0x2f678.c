// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0x2f678
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QString::append(char *param_1)

{
  append(param_1);
  return;
}
