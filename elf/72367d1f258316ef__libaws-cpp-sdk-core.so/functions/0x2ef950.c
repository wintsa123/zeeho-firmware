// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2ef950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::operator++(__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
             *this)

{
  operator++(this);
  return;
}
