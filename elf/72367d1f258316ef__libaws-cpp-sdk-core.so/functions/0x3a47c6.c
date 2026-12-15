// 功能：返回表达式 this + 0x18 的值。
// 名称：GetClientErrorMessage[abi:cxx11]
// 地址：0x3a47c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::GetClientErrorMessage[abi:cxx11]() const */

HttpResponse * __thiscall
Aws::Http::HttpResponse::GetClientErrorMessage_abi_cxx11_(HttpResponse *this)

{
  return this + 0x18;
}
