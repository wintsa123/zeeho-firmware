// 功能：原样返回传入的 param_1。
// 名称：setfill<wchar_t>
// 地址：0x29b55c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Setfill<wchar_t> std::setfill<wchar_t>(wchar_t) */

wchar_t std::setfill<wchar_t>(wchar_t param_1)

{
  return param_1;
}
