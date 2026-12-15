// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>
// 地址：0x2f01c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
pair<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>
          (pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,
          char *param_1,AWSError *param_2)

{
  pair<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>,true>(this,param_1,param_2);
  return;
}
