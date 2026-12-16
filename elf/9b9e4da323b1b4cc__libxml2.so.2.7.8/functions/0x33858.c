// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error: xmlParseGetLasts "，并访问全局量 LAB_000338bc，根据条件分支处理。
// 名称：FUN_00033858
// 地址：0x33858
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00033858(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  char *pcVar7;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00033872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar2,"Internal error: xmlParseGetLasts\n");
    return;
  }
  if ((*(int *)(param_1 + 0x124) == 0) || (*(int *)(param_1 + 0x28) != 1)) {
LAB_000338bc:
    pcVar3 = (char *)0x0;
    *param_2 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    pcVar3 = *(char **)(iVar6 + 0x14);
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
      if (pcVar3 < *(char **)(iVar6 + 0xc)) goto LAB_000338bc;
    } while (*pcVar3 != '<');
    *param_2 = pcVar3;
    pcVar7 = *(char **)(iVar6 + 0x14);
    pcVar3 = pcVar4;
LAB_0003389c:
    if (pcVar3 < pcVar7) {
      cVar1 = *pcVar3;
      if (cVar1 == '>') goto LAB_000338c0;
      pcVar5 = pcVar3 + 1;
      if (cVar1 == '\'') {
        do {
          if (pcVar5 == pcVar7) goto LAB_000338d6;
          pcVar3 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar3;
        } while (cVar1 != '\'');
      }
      else {
        pcVar3 = pcVar5;
        if (cVar1 == '\"') {
          do {
            pcVar3 = pcVar5;
            if (pcVar7 == pcVar5) break;
            pcVar3 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar3;
          } while (cVar1 != '\"');
        }
      }
      goto LAB_0003389c;
    }
LAB_000338d6:
    pcVar4 = pcVar4 + -2;
    do {
      pcVar3 = pcVar4;
      if (pcVar3 < *(char **)(iVar6 + 0xc)) {
        pcVar3 = (char *)0x0;
        break;
      }
      pcVar4 = pcVar3 + -1;
    } while (*pcVar3 != '>');
  }
LAB_000338c0:
  *param_3 = pcVar3;
  return;
}
