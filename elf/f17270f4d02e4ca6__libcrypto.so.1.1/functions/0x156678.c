// 功能：实现 UI_get0_result_string：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：UI_get0_result_string
// 地址：0x156678
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_get0_result_string(UI_STRING *uis)

{
  char *pcVar1;

  if (*(int *)uis - 1U < 2) {
    pcVar1 = *(char **)(uis + 0xc);
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
