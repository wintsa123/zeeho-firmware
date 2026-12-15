// 功能：实现 xmlCharStrdup：处理相关业务逻辑；调用 xmlCharStrndup，根据条件分支处理，包含循环遍历。
// 名称：xmlCharStrdup
// 地址：0x6f5c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCharStrdup(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  xmlCharStrndup(param_1,(int)pcVar2 - (int)param_1);
  return;
}
