// 功能：通过过程链接表转发对 std::condition_variable::notify_all 的调用。
// 名称：notify_all
// 地址：0x41c96f58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::condition_variable::notify_all(condition_variable *this)

{
  notify_all(this);
  return;
}
