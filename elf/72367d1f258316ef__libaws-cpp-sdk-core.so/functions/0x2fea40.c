// 功能：通过过程链接表转发对 Aws::Crt::Optional::value 的调用。
// 名称：value
// 地址：0x2fea40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::value(Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
        *this)

{
  value(this);
  return;
}
