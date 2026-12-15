// 功能：通过过程链接表转发对 std::filesystem::path::remove_filename 的调用。
// 名称：remove_filename
// 地址：0x41c981a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::path::remove_filename(path *this)

{
  remove_filename(this);
  return;
}
