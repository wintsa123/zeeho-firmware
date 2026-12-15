// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0005690c
// 地址：0x5690c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005690c(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  *param_1 = (int)(param_1 + 2);
  sVar1 = strlen(param_2);
  std::__cxx11::string::_M_construct<char_const*>(param_1,param_2,param_2 + sVar1,0,param_4);
  return param_1;
}
