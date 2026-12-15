// 功能：通过过程链接表转发对 std::filesystem::weakly_canonical 的调用。
// 名称：weakly_canonical
// 地址：0x41c97220
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::filesystem::weakly_canonical(filesystem *this,path *param_1)

{
  weakly_canonical(this,param_1);
  return;
}
