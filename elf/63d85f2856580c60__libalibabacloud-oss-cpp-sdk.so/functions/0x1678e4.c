// 功能：通过过程链接表转发对 std::map::find 的调用。
// 名称：find
// 地址：0x1678e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::find
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  find(this,param_1);
  return;
}
