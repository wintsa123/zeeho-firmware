// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3ef5c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::Auth::CognitoLoginPair const*,
   std::vector<Aws::Crt::Auth::CognitoLoginPair,
   Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair> >
   >::__normal_iterator(Aws::Crt::Auth::CognitoLoginPair const* const&) */

__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::__normal_iterator(__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                    *this,CognitoLoginPair **param_1)

{
  *(CognitoLoginPair **)this = *param_1;
  return this;
}
