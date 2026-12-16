// 功能：实现 xmlURIEscape：处理相关业务逻辑；调用 xmlCreateURI、FUN_0004aeac、xmlFreeURI、xmlURIEscapeStr、__xmlGenericError，使用字符串 "/?;:@"，并访问全局量 DAT_000a9e53，根据条件分支处理。
// 名称：xmlURIEscape
// 地址：0x4b38c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlURIEscape(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((param_1 == 0) ||
     (uStack_24 = param_2, uStack_20 = param_3, uStack_1c = param_4, piVar1 = (int *)xmlCreateURI(),
     piVar1 == (int *)0x0)) {
    return 0;
  }
  piVar1[9] = 1;
  iVar2 = FUN_0004aeac(piVar1,param_1);
  if (iVar2 != 0) {
    xmlFreeURI(piVar1);
    return 0;
  }
  uVar3 = 0;
  if (*piVar1 != 0) {
    iVar2 = xmlURIEscapeStr(*piVar1,&DAT_000a9e53);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    uVar3 = xmlStrcat(0,iVar2);
    uVar3 = xmlStrcat(uVar3,&DAT_000b1476);
    (*xmlFree)(iVar2);
  }
  if (piVar1[2] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[2],"/?;:@");
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    uVar3 = xmlStrcat(uVar3,"//");
    uVar3 = xmlStrcat(uVar3,iVar2);
    (*xmlFree)(iVar2);
  }
  if (piVar1[4] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[4],";:&=+$,");
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    uVar3 = xmlStrcat(uVar3,"//");
    uVar3 = xmlStrcat(uVar3,iVar2);
    uVar3 = xmlStrcat(uVar3,&DAT_000a9356);
    (*xmlFree)(iVar2);
  }
  if (piVar1[3] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[3],"/?;:@");
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    if (piVar1[4] == 0) {
      uVar3 = xmlStrcat(uVar3,"//");
    }
    uVar3 = xmlStrcat(uVar3,iVar2);
    (*xmlFree)(iVar2);
  }
  if (piVar1[5] != 0) {
    snprintf((char *)&uStack_24,10,"%d",piVar1[5]);
    uVar3 = xmlStrcat(uVar3,&DAT_000b1476);
    uVar3 = xmlStrcat(uVar3,&uStack_24);
  }
  if (piVar1[6] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[6],":@&=+$,/?;");
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    uVar3 = xmlStrcat(uVar3,iVar2);
    (*xmlFree)(iVar2);
  }
  if (piVar1[10] == 0) {
    if (piVar1[7] != 0) {
      iVar2 = xmlURIEscapeStr(piVar1[7],";/?:@&=+,$");
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        goto LAB_0004b5fa;
      }
      uVar3 = xmlStrcat(uVar3,&DAT_000bef4e);
      uVar3 = xmlStrcat(uVar3,iVar2);
      (*xmlFree)(iVar2);
    }
  }
  else {
    uVar3 = xmlStrcat(uVar3,&DAT_000bef4e);
    uVar3 = xmlStrcat(uVar3,piVar1[10]);
  }
  if (piVar1[1] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[1],&DAT_000befd6);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      goto LAB_0004b5fa;
    }
    uVar3 = xmlStrcat(uVar3,iVar2);
    (*xmlFree)(iVar2);
  }
  if (piVar1[8] != 0) {
    iVar2 = xmlURIEscapeStr(piVar1[8],&DAT_000b4230);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
LAB_0004b5fa:
      (*pcVar5)(*puVar4,"xmlURIEscape: out of memory\n");
      xmlFreeURI(piVar1);
      return 0;
    }
    uVar3 = xmlStrcat(uVar3,&DAT_000b4230);
    uVar3 = xmlStrcat(uVar3,iVar2);
    (*xmlFree)(iVar2);
  }
  xmlFreeURI(piVar1);
  return uVar3;
}
