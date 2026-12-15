// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3eec70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::Auth::CognitoLoginPair const*,
   std::vector<Aws::Crt::Auth::CognitoLoginPair,
   Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::operator++(__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
             *this)

{
  *(int *)this = *(int *)this + 0x38;
  return this;
}
