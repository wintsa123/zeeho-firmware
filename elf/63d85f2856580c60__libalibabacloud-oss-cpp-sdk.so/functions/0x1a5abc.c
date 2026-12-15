// 功能：实现 __relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>：处理相关业务逻辑；调用 std::allocator<unsigned char> >、std::__relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>、__niter_base<unsigned_char*>、__relocate_a_1<unsigned_char…
// 名称：__relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
// 地址：0x1a5abc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__relocate_a<unsigned char*, unsigned char*, std::allocator<unsigned char>
   >(unsigned char*, unsigned char*, unsigned char*, std::allocator<unsigned char>&) */

uchar * std::__relocate_a<unsigned_char*,unsigned_char*,std::allocator<unsigned_char>>
                  (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;

  puVar1 = __niter_base<unsigned_char*>(param_1);
  puVar2 = __niter_base<unsigned_char*>(param_2);
  puVar3 = __niter_base<unsigned_char*>(param_3);
  puVar1 = (uchar *)__relocate_a_1<unsigned_char,unsigned_char>(puVar1,puVar2,puVar3,param_4);
  return puVar1;
}
