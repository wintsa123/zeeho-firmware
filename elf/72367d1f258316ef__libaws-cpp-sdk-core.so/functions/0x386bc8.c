// 功能：XMLUtil 的 ToFloat 实现：将字符串解析为 float 并检查完整匹配，失败返回错误码。
// 名称：ToFloat
// 地址：0x386bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToFloat(char const*, float*) */

bool Aws::External::tinyxml2::XMLUtil::ToFloat(char *param_1,float *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898cc,param_2);
  return iVar1 == 1;
}
