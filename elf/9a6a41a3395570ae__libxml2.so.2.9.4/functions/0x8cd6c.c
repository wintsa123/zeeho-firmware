// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008acc8、xmlStrcat、xmlStrdup、is、of，使用字符串 " "，并访问全局量 LAB_0008cdec，根据条件分支处理。
// 名称：FUN_0008cd6c
// 地址：0x8cd6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008cd6c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  iVar7 = in_stack_00000004 + in_stack_00000008;
  local_2c[0] = 0;
  FUN_0008acc8(local_2c,param_1);
  local_2c[0] = xmlStrcat(local_2c[0],in_stack_00000000);
  local_2c[0] = xmlStrcat(local_2c[0],".");
  if (iVar7 < 1) {
    local_2c[0] = xmlStrcat(local_2c[0],"\n");
  }
  else {
    if (iVar7 == 1) {
      local_30 = xmlStrdup(" Expected is ( ");
    }
    else {
      local_30 = xmlStrdup(" Expected is one of ( ");
    }
    iVar5 = 0;
    puVar6 = (undefined4 *)(in_stack_0000000c + -4);
    do {
      puVar6 = puVar6 + 1;
      pcVar9 = (char *)*puVar6;
      if (pcVar9 != (char *)0x0) {
        cVar3 = *pcVar9;
        if (cVar3 == 'n') {
          if (((pcVar9[1] == 'o') && (pcVar9[2] == 't')) && (pcVar9[3] == ' ')) {
            local_30 = xmlStrcat(local_30,"##other");
            cVar3 = pcVar9[4];
            pcVar9 = pcVar9 + 4;
            goto LAB_0008cdec;
          }
          pcVar10 = pcVar9;
LAB_0008cf00:
          do {
            pcVar10 = pcVar10 + 1;
          } while (*pcVar10 != '\0' && *pcVar10 != '|');
          iVar8 = (int)pcVar10 - (int)pcVar9;
LAB_0008cf10:
          pcVar9 = (char *)xmlStrncat(0,pcVar9,iVar8);
          if (*pcVar10 != '\0') {
LAB_0008ce0a:
            cVar3 = pcVar10[1];
            if (in_stack_00000008 == 0) {
              if (cVar3 == '*') goto LAB_0008cf54;
LAB_0008ce1c:
              pcVar10 = pcVar10 + 1;
              iVar8 = 0;
              if (cVar3 != '\0') {
                pcVar4 = pcVar10;
                do {
                  pcVar4 = pcVar4 + 1;
                } while (*pcVar4 != '\0');
                iVar8 = (int)pcVar4 - (int)pcVar10;
              }
              if (iVar5 < in_stack_00000004) {
                uVar1 = xmlStrdup(&DAT_000d2fb4);
              }
              else {
                uVar1 = xmlStrdup("{##other:");
              }
              uVar1 = xmlStrncat(uVar1,pcVar10,iVar8);
              iVar8 = xmlStrcat(uVar1,&DAT_000d2fb8);
            }
            else {
              if (cVar3 != '*') goto LAB_0008ce1c;
              if (*pcVar9 == '*') {
                (*xmlFree)(pcVar9);
                goto LAB_0008ce84;
              }
LAB_0008cf54:
              iVar8 = xmlStrdup(&DAT_000d35fc);
            }
            local_30 = xmlStrcat(local_30,iVar8);
            if (iVar8 != 0) {
              (*xmlFree)(iVar8);
            }
          }
        }
        else {
LAB_0008cdec:
          if (cVar3 != '*') {
            pcVar10 = pcVar9;
            if (cVar3 != '\0' && cVar3 != '|') goto LAB_0008cf00;
            iVar8 = 0;
            goto LAB_0008cf10;
          }
          pcVar10 = pcVar9 + 1;
          pcVar9 = (char *)xmlStrdup(&DAT_000c712c);
          if (*pcVar10 != '\0') goto LAB_0008ce0a;
        }
        local_30 = xmlStrcat(local_30,pcVar9);
        if (pcVar9 != (char *)0x0) {
          (*xmlFree)(pcVar9);
        }
        if (iVar5 < iVar7 + -1) {
          local_30 = xmlStrcat(local_30,", ");
        }
      }
LAB_0008ce84:
      iVar5 = iVar5 + 1;
    } while (iVar7 != iVar5);
    local_30 = xmlStrcat(local_30,&DAT_000d360c);
    uVar1 = local_2c[0];
    uVar2 = xmlEscapeFormatString(&local_30);
    local_2c[0] = xmlStrcat(uVar1,uVar2);
    if (local_30 != 0) {
      (*xmlFree)(local_30);
      local_30 = 0;
    }
  }
  FUN_0008aec8(param_1,2,0x74f,0,0,local_2c[0],0,0,0,0);
  (*xmlFree)(local_2c[0]);
  return;
}
