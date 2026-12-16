// 功能：实现 xmlStrcat：处理相关业务逻辑；调用 xmlStrndup、xmlStrncat，根据条件分支处理，包含循环遍历。
// 名称：xmlStrcat
// 地址：0x81a20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlStrcat(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_2 == (char *)0x0) {
    return;
  }
  if (param_1 == 0) {
    iVar2 = 0;
    if (*param_2 != '\0') {
      pcVar1 = param_2;
      do {
        pcVar1 = pcVar1 + 1;
      } while (*pcVar1 != '\0');
      iVar2 = (int)pcVar1 - (int)param_2;
    }
    xmlStrndup(param_2,iVar2);
    return;
  }
  iVar2 = 0;
  if (*param_2 != '\0') {
    pcVar1 = param_2;
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    iVar2 = (int)pcVar1 - (int)param_2;
  }
  xmlStrncat(param_1,param_2,iVar2);
  return;
}
