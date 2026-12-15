// 功能：实现 truename：处理相关业务逻辑；调用 strlen、FUN_00253b94，根据条件分支处理，返回处理结果。
// 名称：truename
// 地址：0x25545c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct<char>::truename() const */

void std::__cxx11::numpunct<char>::truename(void)

{
  int *in_r0;
  int *in_r1;
  char *__s;

  if (*(code **)(*in_r1 + 0x14) != do_truename) {
    (**(code **)(*in_r1 + 0x14))();
    return;
  }
  __s = *(char **)(in_r1[2] + 0x14);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  FUN_00253b94();
  return;
}
