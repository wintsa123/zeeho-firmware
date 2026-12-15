// 功能：通过过程链接表转发对 std::uniform_int_distribution::operator() 的调用。
// 名称：operator()
// 地址：0x2ec2c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

longlong __thiscall
std::uniform_int_distribution<long_long>::operator()
          (uniform_int_distribution<long_long> *this,mersenne_twister_engine *param_1,
          param_type *param_2)

{
  longlong lVar1;

  lVar1 = operator()(this,param_1,param_2);
  return lVar1;
}
