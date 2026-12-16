// 功能：通过过程链接表转发对 std::less::operator() 的调用。
// 名称：operator()
// 地址：0x16a500
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::less<unsigned_long_long>::operator()
          (less<unsigned_long_long> *this,ulonglong *param_1,ulonglong *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
