// 功能：通过过程链接表转发对 pbap_abort 的调用。
// 名称：pbap_abort
// 地址：0xe5064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_abort(void)

{
  pbap_abort();
  return;
}
