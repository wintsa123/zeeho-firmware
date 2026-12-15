// 功能：将调用转交给 strncpy。
// 名称：CsrUtf8StrNCpy
// 地址：0x2b4c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4c4e) */

void CsrUtf8StrNCpy(char *param_1,char *param_2,size_t param_3)

{
  strncpy(param_1,param_2,param_3);
  return;
}
