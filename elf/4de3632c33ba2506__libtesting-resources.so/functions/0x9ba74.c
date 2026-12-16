// 功能：通过过程链接表转发对 std::atomic::atomic 的调用。
// 名称：atomic
// 地址：0x9ba74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<int>::atomic(atomic<int> *this,int param_1)

{
  atomic(this,param_1);
  return;
}
