// 功能：通过过程链接表转发对 pbap_next_func 的调用。
// 名称：pbap_next_func
// 地址：0xe7abc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_next_func(void)

{
  pbap_next_func();
  return;
}
