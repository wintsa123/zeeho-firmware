// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::__cxx11::string::_M_construct<char_const*>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9a030
// 地址：0x41c9a030
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41c9a030(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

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
