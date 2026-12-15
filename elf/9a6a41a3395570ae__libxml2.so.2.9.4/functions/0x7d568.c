// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007bd78、xmlStrncmp、FUN_0007b840、FUN_0007d71c、__xmlGenericError，使用字符串 "urn:publicid:"，并访问全局量 DAT_000f72dc，根据条件分支处理。
// 名称：FUN_0007d568
// 地址：0x7d568
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0007d568(int *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;

  pcVar1 = (char *)FUN_0007bd78(param_2);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\0') {
      param_2 = (char *)0x0;
    }
    else {
      param_2 = pcVar1;
    }
  }
  iVar2 = xmlStrncmp(param_2,"urn:publicid:",0xd);
  if (iVar2 == 0) {
    iVar2 = FUN_0007b840(param_2);
    if (DAT_000f72dc == 0) {
      iVar4 = FUN_0007d71c(param_1,iVar2,param_3);
      goto joined_r0x0007d6f4;
    }
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar3,"Public URN ID %s expanded to NULL\n",param_2);
      iVar4 = FUN_0007d71c(param_1,0,param_3);
      goto LAB_0007d5bc;
    }
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar3,"Public URN ID expanded to %s\n",iVar2);
    iVar4 = FUN_0007d71c(param_1,iVar2,param_3);
  }
  else {
    iVar2 = xmlStrncmp(param_3,"urn:publicid:",0xd);
    if (iVar2 != 0) {
      for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
        if (param_1[3] == 1) {
          iVar2 = param_1[2];
          if (iVar2 == 0) {
            FUN_0007ced0(param_1);
            iVar2 = param_1[2];
            if (iVar2 == 0) goto LAB_0007d5b4;
          }
          iVar4 = FUN_0007d184(iVar2,param_2,param_3);
          if (iVar4 != 0) goto LAB_0007d5bc;
          if ((param_1[2] != 0) && (0x32 < *(int *)(param_1[2] + 0x24))) break;
        }
LAB_0007d5b4:
      }
      iVar4 = 0;
      goto LAB_0007d5bc;
    }
    iVar2 = FUN_0007b840(param_3);
    if (DAT_000f72dc != 0) {
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"System URN ID %s expanded to NULL\n",param_3);
      }
      else {
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar3,"System URN ID expanded to %s\n",iVar2);
      }
    }
    if (param_2 == (char *)0x0) {
      iVar4 = FUN_0007d71c(param_1,iVar2,0);
    }
    else {
      iVar4 = xmlStrEqual(param_2,iVar2);
      if (iVar4 == 0) {
        iVar4 = FUN_0007d71c(param_1,param_2,iVar2);
      }
      else {
        iVar4 = FUN_0007d71c(param_1,param_2,0);
      }
    }
joined_r0x0007d6f4:
    if (iVar2 == 0) goto LAB_0007d5bc;
  }
  (*xmlFree)(iVar2);
LAB_0007d5bc:
  if (pcVar1 != (char *)0x0) {
    (*xmlFree)(pcVar1);
  }
  return iVar4;
}
