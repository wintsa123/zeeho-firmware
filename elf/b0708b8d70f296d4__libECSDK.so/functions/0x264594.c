// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strerror、std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_002645be，根据条件分支处理。
// 名称：FUN_00264594
// 地址：0x264594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

string * FUN_00264594(string *param_1,undefined4 param_2,int param_3)

{
  string *__s;
  size_t __n;
  string *__dest;
  size_t local_1c [2];

  __dest = param_1 + 8;
  __s = (string *)strerror(param_3);
  *(string **)param_1 = __dest;
  if (__s == (string *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen((char *)__s);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      param_1[8] = *__s;
      goto LAB_002645be;
    }
    if (__n == 0) goto LAB_002645be;
  }
  else {
    __dest = (string *)std::__cxx11::string::_M_create(param_1,local_1c,0);
    *(string **)param_1 = __dest;
    *(size_t *)(param_1 + 8) = local_1c[0];
  }
  memcpy(__dest,__s,__n);
  __dest = *(string **)param_1;
LAB_002645be:
  *(size_t *)(param_1 + 4) = local_1c[0];
  __dest[local_1c[0]] = (string)0x0;
  return param_1;
}
