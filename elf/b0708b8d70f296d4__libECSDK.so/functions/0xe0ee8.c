// 功能：通过过程链接表转发对 std::__convert_from_v 的调用。
// 名称：__convert_from_v
// 地址：0xe0ee8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__convert_from_v(__locale_struct **param_1,char *param_2,int param_3,char *param_4,...)

{
  __convert_from_v(param_1,param_2,param_3,param_4);
  return;
}
