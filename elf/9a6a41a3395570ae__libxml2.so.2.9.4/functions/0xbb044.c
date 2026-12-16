// 功能：实现 xmlTextWriterStartDTD：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、FUN_000b9558、xmlStrdup、xmlListPushFront，使用字符串 "xmlTextWriterStartDTD : DTD allowed only in p…"，并访问全局量 DAT_000cfb60，根据条件分支处理。
// 名称：xmlTextWriterStartDTD
// 地址：0xbb044
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDTD(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 == (char *)0x0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 != 0) && (iVar1 = xmlLinkGetData(), iVar1 != 0)) {
    FUN_000b9558(param_1,1,"xmlTextWriterStartDTD : DTD allowed only in prolog!\n");
    return -1;
  }
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartDTD : out of memory!\n");
    return -1;
  }
  iVar1 = xmlStrdup(param_2);
  *piVar2 = iVar1;
  if (iVar1 == 0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartDTD : out of memory!\n");
    (*xmlFree)(piVar2);
    return -1;
  }
  piVar2[1] = 7;
  xmlListPushFront(param_1[1],piVar2);
  iVar1 = xmlOutputBufferWriteString(*param_1,"<!DOCTYPE ");
  if (iVar1 < 0) {
    return -1;
  }
  iVar3 = xmlOutputBufferWriteString(*param_1,param_2);
  if (iVar3 < 0) {
    return -1;
  }
  iVar1 = iVar1 + iVar3;
  if (param_3 == 0) {
    if (param_4 == 0) {
      return iVar1;
    }
    if (param_1[4] == 0) {
      iVar3 = xmlOutputBufferWrite(*param_1,1,&DAT_000cfb60);
    }
    else {
      iVar3 = xmlOutputBufferWrite(*param_1,1,"\n");
    }
    if (iVar3 < 0) {
      return -1;
    }
    iVar8 = xmlOutputBufferWriteString(*param_1,"SYSTEM ");
    if (iVar8 < 0) {
      return -1;
    }
    iVar8 = iVar1 + iVar3 + iVar8;
  }
  else {
    if (param_4 == 0) {
      FUN_000b9558(param_1,1,"xmlTextWriterStartDTD : system identifier needed!\n");
      return -1;
    }
    if (param_1[4] == 0) {
      iVar3 = xmlOutputBufferWrite(*param_1,1,&DAT_000cfb60);
    }
    else {
      iVar3 = xmlOutputBufferWrite(*param_1,1,"\n");
    }
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWriteString(*param_1,"PUBLIC ");
    if (iVar4 < 0) {
      return -1;
    }
    iVar5 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar5 < 0) {
      return -1;
    }
    iVar6 = xmlOutputBufferWriteString(*param_1,param_3);
    if (iVar6 < 0) {
      return -1;
    }
    iVar7 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar7 < 0) {
      return -1;
    }
    if (param_1[4] == 0) {
      iVar8 = xmlOutputBufferWrite(*param_1,1,&DAT_000cfb60);
    }
    else {
      iVar8 = xmlOutputBufferWriteString(*param_1,"\n       ");
    }
    if (iVar8 < 0) {
      return -1;
    }
    iVar8 = iVar1 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8;
  }
  iVar1 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (-1 < iVar1) {
    iVar3 = xmlOutputBufferWriteString(*param_1,param_4);
    if (-1 < iVar3) {
      iVar4 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
      if (-1 < iVar4) {
        return iVar8 + iVar1 + iVar3 + iVar4;
      }
    }
  }
  return -1;
}
