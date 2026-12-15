// 功能：在给定长度内比较字符串（strncmp）。
// 名称：CsrUtf8StrNCmp
// 地址：0x2b4af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4b12) */

void CsrUtf8StrNCmp(char *param_1,char *param_2,size_t param_3)

{
  strncmp(param_1,param_2,param_3);
  return;
}
