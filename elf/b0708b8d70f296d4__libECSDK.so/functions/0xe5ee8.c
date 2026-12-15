// 功能：通过过程链接表转发对 __gnu_cxx::__throw_insufficient_space 的调用。
// 名称：__throw_insufficient_space
// 地址：0xe5ee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::__throw_insufficient_space(char *param_1,char *param_2)

{
  __throw_insufficient_space(param_1,param_2);
  return;
}
