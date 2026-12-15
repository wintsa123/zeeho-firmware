// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,unsigned_char_const*,unsigned_char*>
// 地址：0x351bf2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__copy_move_a2<false, unsigned char const*, unsigned char*>(unsigned char
   const*, unsigned char const*, unsigned char*) */

uchar * std::__copy_move_a2<false,unsigned_char_const*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  uchar *local_1c;
  uchar *local_18;
  uchar *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  puVar1 = __niter_base<unsigned_char_const*>(param_1);
  puVar2 = __niter_base<unsigned_char_const*>(local_18);
  puVar3 = __niter_base<unsigned_char*>(local_1c);
  puVar1 = __copy_move_a<false,unsigned_char_const*,unsigned_char*>(puVar1,puVar2,puVar3);
  puVar1 = __niter_wrap<unsigned_char*>(&local_1c,puVar1);
  return puVar1;
}
