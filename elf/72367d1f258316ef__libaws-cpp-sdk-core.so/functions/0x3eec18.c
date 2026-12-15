// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3eec18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::Auth::CognitoLoginPair,
   Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair> >::end() const */

undefined4 __thiscall
std::
vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>::
end(vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
    *this)

{
  undefined4 local_10;
  CognitoLoginPair *local_c;

  local_c = *(CognitoLoginPair **)(this + 8);
  __gnu_cxx::
  __normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::Auth::CognitoLoginPair_const*,std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
                       *)&local_10,&local_c);
  return local_10;
}
