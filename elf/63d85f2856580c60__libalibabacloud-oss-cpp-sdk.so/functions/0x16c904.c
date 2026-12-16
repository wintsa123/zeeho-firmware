// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x16c904
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
               (uint param_1,longlong param_2,longlong param_3,void *param_4)

{
  operator()(param_1,param_2,param_3,param_4);
  return;
}
