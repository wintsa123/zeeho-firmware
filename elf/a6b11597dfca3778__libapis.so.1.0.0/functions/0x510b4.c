// 功能：由 C 字符串构造 std::__cxx11::string 的辅助函数：先置 SSO 缓冲，strlen 求尾指针后调用 _M_construct 拷贝；空指针时传入长度 -1。
// 名称：FUN_000510b4
// 地址：0x510b4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_000510b4(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;

  *param_1 = (int)(param_1 + 2);
  if (param_2 == (char *)0x0) {
    pcVar2 = (char *)0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
    pcVar2 = param_2 + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(param_1,param_2,pcVar2,0,param_4);
  return param_1;
}
