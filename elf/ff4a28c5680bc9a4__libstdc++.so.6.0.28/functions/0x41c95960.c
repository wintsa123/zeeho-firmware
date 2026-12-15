// 功能：通过过程链接表转发对 std::filesystem::_Dir::advance 的调用。
// 名称：advance
// 地址：0x41c95960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::_Dir::advance(_Dir *this,bool param_1,error_code *param_2)

{
  advance(this,param_1,param_2);
  return;
}
