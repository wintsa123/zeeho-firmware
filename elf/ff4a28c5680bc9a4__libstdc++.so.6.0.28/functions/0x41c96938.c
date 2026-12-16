// 功能：通过过程链接表转发对 std::filesystem::canonical 的调用。
// 名称：canonical
// 地址：0x41c96938
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::canonical(filesystem *this,path *param_1,error_code *param_2)

{
  canonical(this,param_1,param_2);
  return;
}
