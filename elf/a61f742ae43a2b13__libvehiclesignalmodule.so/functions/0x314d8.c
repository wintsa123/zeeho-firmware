// 功能：用 C 字符串构造 std::__cxx11::string（SSO 布局），param_2 为空时按长度 -1 处理。
// 名称：FUN_000314d8
// 地址：0x314d8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int * FUN_000314d8(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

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
