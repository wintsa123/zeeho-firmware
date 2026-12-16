// 功能：XMLUtil 的 ToInt 实现：将字符串解析为 int；非数字或越界时返回失败标志。
// 名称：ToInt
// 地址：0x386ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToInt(char const*, int*) */

bool Aws::External::tinyxml2::XMLUtil::ToInt(char *param_1,int *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898a8,param_2);
  return iVar1 == 1;
}
