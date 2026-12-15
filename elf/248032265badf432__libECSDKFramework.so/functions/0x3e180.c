// 功能：以 C 字符串构造 std::string：计算长度，短串使用 SSO，长串分配堆缓冲后复制。
// 名称：FUN_0003e180
// 地址：0x3e180
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

uint * FUN_0003e180(uint *param_1,char *param_2)

{
  size_t __n;
  uint uVar1;
  uint local_14;

  *param_1 = (uint)(param_1 + 2);
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_2);
  local_14 = __n;
  if (0xf < __n) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    *param_1 = uVar1;
    param_1[2] = local_14;
  }
  if (__n == 1) {
    *(char *)*param_1 = *param_2;
  }
  else if (__n != 0) {
    memcpy((char *)*param_1,param_2,__n);
  }
  param_1[1] = local_14;
  *(undefined1 *)(*param_1 + local_14) = 0;
  return param_1;
}
