// 功能：原样返回传入的 param_1。
// 名称：setbuf
// 地址：0x28a66c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::setbuf(wchar_t*, int) */

wchar_t * std::wstreambuf::setbuf(wchar_t *param_1,int param_2)

{
  return param_1;
}
