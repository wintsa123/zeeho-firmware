// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x30c570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>::
begin(vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>
      *this)

{
  begin(this);
  return;
}
