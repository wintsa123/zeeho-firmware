// 功能：XMLUtil 的 ToUnsigned 实现：将字符串解析为 unsigned；包含负号/非法字符时返回失败标志。
// 名称：ToUnsigned
// 地址：0x386b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToUnsigned(char const*, unsigned int*) */

bool Aws::External::tinyxml2::XMLUtil::ToUnsigned(char *param_1,uint *param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_005898ac,param_2);
  return iVar1 == 1;
}
