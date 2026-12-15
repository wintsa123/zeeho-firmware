// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strncmp，使用字符串 "html"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00020f00
// 地址：0x20f00
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char * FUN_00020f00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;

  __s1 = *(char **)(param_1 + 0x18);
  iVar1 = strcmp(__s1,"html");
  if ((((((iVar1 == 0) || (iVar1 = strcmp(__s1,"head"), iVar1 == 0)) ||
        (iVar1 = strcmp(__s1,"body"), iVar1 == 0)) ||
       ((iVar1 = strcmp(__s1,"pre"), iVar1 == 0 || ((*__s1 == 'p' && (__s1[1] == '\0')))))) ||
      ((*__s1 == 'h' &&
       ((((((__s1[1] == '1' && (__s1[2] == '\0')) || ((__s1[1] == '2' && (__s1[2] == '\0')))) ||
          ((__s1[1] == '3' && (__s1[2] == '\0')))) || ((__s1[1] == '4' && (__s1[2] == '\0')))) ||
        ((__s1[1] == '5' && (__s1[2] == '\0')))))))) || (iVar1 = strcmp(__s1,"h6"), iVar1 == 0)) {
    if (param_2 == 0 || param_2 == 3) {
      return "\n";
    }
    return (char *)0x0;
  }
  iVar1 = strcmp(__s1,"dl");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"ol");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"ul");
  if (iVar1 == 0) {
    return "\n";
  }
  iVar1 = strcmp(__s1,"dd");
  if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"dt"), iVar1 == 0)) ||
     (iVar1 = strcmp(__s1,"li"), iVar1 == 0)) {
    if (param_2 == 0) {
      return "\t";
    }
    if (param_2 == 3) {
      return "\n";
    }
  }
  else {
    iVar1 = strncmp(__s1,"?xml",4);
    if (iVar1 != 0) {
      if (((param_2 == 0) || (iVar1 = strcmp(__s1,"choice"), iVar1 == 0)) ||
         ((iVar1 = strcmp(__s1,"option"), param_2 == 2 || (iVar1 == 0)))) {
        iVar2 = -1;
        for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
          iVar2 = iVar2 + 1;
        }
        if (iVar2 < 9) {
          if (iVar2 == -1) {
            iVar2 = 0;
          }
        }
        else {
          iVar2 = 8;
        }
        return &DAT_0003e11c + -iVar2;
      }
      if (param_2 == 3) {
        return "\n";
      }
      iVar1 = strcmp(__s1,"group");
      if (iVar1 == 0) {
        if (param_2 == 1) {
          return "\n";
        }
        return (char *)0x0;
      }
    }
    if (param_2 == 1) {
      return "\n";
    }
  }
  return (char *)0x0;
}
