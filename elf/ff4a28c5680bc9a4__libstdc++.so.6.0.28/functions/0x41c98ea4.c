// 功能：通过过程链接表转发对 std::__copy_streambufs_eof 的调用。
// 名称：__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41c98ea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
              (wstreambuf *param_1,wstreambuf *param_2,bool *param_3)

{
  int iVar1;

  iVar1 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>(param_1,param_2,param_3);
  return iVar1;
}
