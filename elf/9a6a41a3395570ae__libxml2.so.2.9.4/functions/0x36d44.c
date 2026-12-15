// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error: xmlParseGetLasts "，并访问全局量 LAB_00036dc0，根据条件分支处理。
// 名称：FUN_00036d44
// 地址：0x36d44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00036d44(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  char *pcVar7;
  bool bVar8;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x00036df6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*puVar2,"Internal error: xmlParseGetLasts\n");
    return;
  }
  if ((*(int *)(param_1 + 0x124) != 0) && (*(int *)(param_1 + 0x28) == 1)) {
    iVar6 = *(int *)(param_1 + 0x24);
    pcVar7 = *(char **)(iVar6 + 0xc);
    pcVar3 = (char *)(*(int *)(iVar6 + 0x14) + -1);
    if (pcVar7 <= pcVar3) {
      do {
        if (*pcVar3 == '<') {
          if (pcVar7 <= pcVar3) {
            *param_2 = pcVar3;
            pcVar7 = pcVar3 + 1;
            pcVar5 = *(char **)(iVar6 + 0x14);
            goto joined_r0x00036d8a;
          }
          break;
        }
        bVar8 = pcVar3 != pcVar7;
        pcVar3 = pcVar3 + -1;
      } while (bVar8);
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  return;
joined_r0x00036d8a:
  do {
    if (pcVar5 <= pcVar7) goto LAB_00036dc0;
    cVar1 = *pcVar7;
    if (cVar1 == '>') {
      if (pcVar7 < pcVar5) {
        *param_3 = pcVar7;
        return;
      }
      goto LAB_00036dc0;
    }
    if (cVar1 == '\'') {
      pcVar4 = pcVar7 + 1;
      if (pcVar5 <= pcVar7 + 1) goto LAB_00036dc0;
      do {
        pcVar7 = pcVar4 + 1;
        if (*pcVar4 == '\'') goto LAB_00036dbc;
        pcVar4 = pcVar7;
      } while (pcVar7 != pcVar5);
    }
    else if (cVar1 == '\"') {
      pcVar4 = pcVar7 + 1;
      if (pcVar5 <= pcVar7 + 1) goto LAB_00036dc0;
      do {
        pcVar7 = pcVar4 + 1;
        if (*pcVar4 == '\"') goto LAB_00036dbc;
        pcVar4 = pcVar7;
      } while (pcVar5 != pcVar7);
    }
    else {
      pcVar7 = pcVar7 + 1;
    }
  } while( true );
LAB_00036dbc:
  if (pcVar5 <= pcVar4) goto LAB_00036dc0;
  goto joined_r0x00036d8a;
LAB_00036dc0:
  pcVar5 = *(char **)(iVar6 + 0xc);
  pcVar7 = pcVar3 + -1;
  if (pcVar5 <= pcVar3 + -1) {
    do {
      if (*pcVar7 == '>') {
        if (pcVar5 <= pcVar7) goto LAB_00036ddc;
        break;
      }
      bVar8 = pcVar7 != pcVar5;
      pcVar7 = pcVar7 + -1;
    } while (bVar8);
  }
  pcVar7 = (char *)0x0;
LAB_00036ddc:
  *param_3 = pcVar7;
  return;
}
