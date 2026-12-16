// 功能：从 const char* 构造 std::string 的辅助函数：strlen 取长度，不足 16 字节走 SSO 内联缓冲，否则 _M_create 分配后 memcpy，并写入长度与终止符；空指针抛 logic_error。
// 名称：FUN_000734e4
// 地址：0x734e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

uint * FUN_000734e4(uint *param_1,char *param_2)

{
  size_t __n;
  uint *__dest;
  uint local_1c [2];

  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = *param_2;
      goto LAB_0007350a;
    }
    if (__n == 0) goto LAB_0007350a;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    *param_1 = (uint)__dest;
    param_1[2] = local_1c[0];
  }
  memcpy(__dest,param_2,__n);
LAB_0007350a:
  param_1[1] = local_1c[0];
  *(undefined1 *)(*param_1 + local_1c[0]) = 0;
  return param_1;
}
