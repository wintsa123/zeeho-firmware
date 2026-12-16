// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x165b74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar * std::
        __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (void)

{
  uchar *puVar1;

  puVar1 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  return puVar1;
}
