// 功能：通过过程链接表转发对 std::filesystem::path::lexically_proximate 的调用。
// 名称：lexically_proximate
// 地址：0x41c97354
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::path::lexically_proximate(path *this,path *param_1)

{
  lexically_proximate(this,param_1);
  return;
}
