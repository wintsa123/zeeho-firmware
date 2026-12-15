// 功能：实现 grouping：处理相关业务逻辑；调用 __throw_logic_error、strlen、__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_002489a4，根据条件分支处理。
// 名称：grouping
// 地址：0x24896c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::grouping() const */

void std::__cxx11::moneypunct<wchar_t,false>::grouping(void)

{
  string *in_r0;
  size_t __n;
  int *in_r1;
  string *__dest;
  string *__s;
  size_t local_1c [2];

  if (*(code **)(*in_r1 + 0x10) != do_grouping) {
    (**(code **)(*in_r1 + 0x10))();
    return;
  }
  __dest = in_r0 + 8;
  __s = *(string **)(in_r1[2] + 8);
  *(string **)in_r0 = __dest;
  if (__s == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen((char *)__s);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      in_r0[8] = *__s;
      goto LAB_002489a4;
    }
    if (__n == 0) goto LAB_002489a4;
  }
  else {
    __dest = (string *)__cxx11::string::_M_create(in_r0,local_1c,0);
    *(string **)in_r0 = __dest;
    *(size_t *)(in_r0 + 8) = local_1c[0];
  }
  memcpy(__dest,__s,__n);
  __dest = *(string **)in_r0;
LAB_002489a4:
  *(size_t *)(in_r0 + 4) = local_1c[0];
  __dest[local_1c[0]] = (string)0x0;
  return;
}
