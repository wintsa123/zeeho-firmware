// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、xmlStrcat、is、of、xmlStrdup，使用字符串 " "，并访问全局量 DAT_000b471c，根据条件分支处理。
// 名称：FUN_0007960c
// 地址：0x7960c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007960c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *local_34;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  FUN_000764dc(local_2c,param_1);
  local_2c[0] = xmlStrcat(local_2c[0],param_2);
  local_2c[0] = xmlStrcat(local_2c[0],&DAT_000b471c);
  iVar9 = param_3 + param_4;
  if (iVar9 < 1) {
    local_2c[0] = xmlStrcat(local_2c[0],"\n");
  }
  else {
    if (iVar9 == 1) {
      pcVar1 = " Expected is ( ";
    }
    else {
      pcVar1 = " Expected is one of ( ";
    }
    uVar2 = xmlStrdup(pcVar1);
    iVar8 = 0;
    local_34 = "{";
    do {
      pcVar1 = *(char **)(param_5 + iVar8 * 4);
      if (pcVar1 != (char *)0x0) {
        if ((((*pcVar1 == 'n') && (pcVar1[1] == 'o')) && (pcVar1[2] == 't')) && (pcVar1[3] == ' '))
        {
          pcVar1 = pcVar1 + 4;
          uVar2 = xmlStrcat(uVar2,"##other");
        }
        if (*pcVar1 == '*') {
          pcVar3 = (char *)xmlStrdup(&DAT_000b10d3);
          pcVar6 = pcVar1 + 1;
        }
        else {
          pcVar3 = pcVar1;
          do {
            pcVar6 = pcVar3;
            if (*pcVar6 == '\0') break;
            pcVar3 = pcVar6 + 1;
          } while (*pcVar6 != '|');
          pcVar3 = (char *)xmlStrncat(0,pcVar1,(int)pcVar6 - (int)pcVar1);
        }
        if (*pcVar6 != '\0') {
          pcVar1 = pcVar6 + 1;
          if (param_4 == 0) {
            if (pcVar6[1] != '*') goto LAB_00079798;
LAB_0007974e:
            iVar4 = xmlStrdup(&DAT_000b4c2e);
          }
          else {
            if (pcVar6[1] == '*') {
              if (*pcVar3 == '*') {
                (*xmlFree)(pcVar3);
                goto LAB_000796fe;
              }
              goto LAB_0007974e;
            }
LAB_00079798:
            pcVar6 = pcVar1;
            do {
              pcVar7 = pcVar6;
              pcVar6 = pcVar7 + 1;
            } while (*pcVar7 != '\0');
            if (iVar8 < param_3) {
              pcVar6 = local_34;
            }
            else {
              pcVar6 = "{##other:";
            }
            uVar5 = xmlStrdup(pcVar6);
            uVar5 = xmlStrncat(uVar5,pcVar1,(int)pcVar7 - (int)pcVar1);
            iVar4 = xmlStrcat(uVar5,&DAT_000b4c30);
          }
          uVar2 = xmlStrcat(uVar2,iVar4);
          if (iVar4 != 0) {
            (*xmlFree)(iVar4);
          }
        }
        uVar2 = xmlStrcat(uVar2,pcVar3);
        if (pcVar3 != (char *)0x0) {
          (*xmlFree)(pcVar3);
        }
        if (iVar8 < iVar9 + -1) {
          uVar2 = xmlStrcat(uVar2,&DAT_000a9f7e);
        }
      }
LAB_000796fe:
      iVar8 = iVar8 + 1;
    } while (iVar9 != iVar8);
    iVar9 = xmlStrcat(uVar2,&DAT_000b4c3c);
    local_2c[0] = xmlStrcat(local_2c[0],iVar9);
    if (iVar9 != 0) {
      (*xmlFree)(iVar9);
    }
  }
  FUN_000795e8(param_1,0x74f,0,local_2c[0],0,0);
  (*xmlFree)(local_2c[0]);
  return;
}
