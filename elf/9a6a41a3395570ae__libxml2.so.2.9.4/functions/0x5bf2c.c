// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005bec4、FUN_0005b660、FUN_0005b54c、xmlStrEqual，使用字符串 "html"，并访问全局量 DAT_000f659c，根据条件分支处理。
// 名称：FUN_0005bf2c
// 地址：0x5bf2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005bf2c(int *param_1)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar5 = param_1[0x2e];
  if (iVar5 == 0) {
    FUN_0005bec4(param_1,"p");
    FUN_0005b660(param_1,"p");
    FUN_0005b54c(param_1,"p");
    if ((*param_1 == 0) || (pcVar3 = *(code **)(*param_1 + 0x38), pcVar3 == (code *)0x0)) {
      return 1;
    }
    (*pcVar3)(param_1[1],"p",0);
    return 1;
  }
  if (DAT_000f659c != 0) {
    pcVar2 = "html";
    puVar4 = &DAT_000f3bf0;
    do {
      iVar1 = xmlStrEqual(iVar5,pcVar2);
      if (iVar1 != 0) {
        FUN_0005bec4(param_1,"p");
        FUN_0005b660(param_1,"p");
        FUN_0005b54c(param_1,"p");
        if (*param_1 == 0) {
          return 1;
        }
        pcVar3 = *(code **)(*param_1 + 0x38);
        if (pcVar3 == (code *)0x0) {
          return 1;
        }
        (*pcVar3)(param_1[1],"p",0);
        return 1;
      }
      pcVar2 = (char *)*puVar4;
      puVar4 = puVar4 + 1;
    } while (pcVar2 != (char *)0x0);
  }
  return 0;
}
