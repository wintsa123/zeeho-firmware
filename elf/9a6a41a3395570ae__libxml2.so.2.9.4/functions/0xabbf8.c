// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Unimplemented block at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000abbf8
// 地址：0xabbf8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000abbf8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;

  if ((*(int *)(param_2 + 8) != 0) &&
     (iVar1 = xmlStrEqual(*(int *)(param_2 + 8),*(undefined4 *)(param_3 + 8)), iVar1 == 0)) {
    return 0;
  }
  pcVar2 = *(char **)(param_2 + 0xc);
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 == '\0') {
      if (*(int *)(param_3 + 0x24) != 0) {
        return 0;
      }
    }
    else {
      if (*(int *)(param_3 + 0x24) == 0) {
        return 0;
      }
      iVar1 = xmlStrEqual(pcVar2,*(undefined4 *)(*(int *)(param_3 + 0x24) + 8));
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  piVar5 = *(int **)(param_2 + 0x28);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == 2) {
      for (iVar1 = piVar5[6]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
        iVar3 = FUN_000abbf8(param_1,iVar1,param_3);
        if (iVar3 == 1) {
          return 0;
        }
        if (iVar3 < 0) {
          return iVar3;
        }
      }
    }
    else {
      if (*piVar5 == 0x11) {
        iVar1 = piVar5[10];
        while( true ) {
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = FUN_000abbf8(param_1,iVar1,param_3);
          if (iVar3 == 1) break;
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar1 = *(int *)(iVar1 + 0x20);
        }
        return 1;
      }
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar6)(*puVar4,"Unimplemented block at %s:%d\n","relaxng.c",0x2373);
    }
  }
  return 1;
}
