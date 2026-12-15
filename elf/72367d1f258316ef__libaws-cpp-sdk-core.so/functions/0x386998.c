// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：ToStr
// 地址：0x386998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToStr(int, char*, int) */

void Aws::External::tinyxml2::XMLUtil::ToStr(int param_1,char *param_2,int param_3)

{
  snprintf(param_2,param_3,"%d",param_1);
  return;
}
