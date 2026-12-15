// 功能：实现 xmlTextWriterStartDTDEntity：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN_000b9558、xmlStrdup，使用字符串 " "，并访问全局量 DAT_000e040c，根据条件分支处理。
// 名称：xmlTextWriterStartDTDEntity
// 地址：0xbb694
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDTDEntity(undefined4 *param_1,int param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_3 == (char *)0x0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (*param_3 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
    iVar5 = 0;
  }
  else if (*(uint *)(iVar1 + 4) == 7) {
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000e040c);
    if (iVar5 < 0) {
      return -1;
    }
    if (param_1[4] != 0) {
      iVar4 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar4 < 0) {
        return -1;
      }
      iVar5 = iVar5 + iVar4;
    }
    *(undefined4 *)(iVar1 + 4) = 8;
  }
  else {
    iVar5 = 0;
    if ((*(uint *)(iVar1 + 4) & 0xfffffff7) != 0) {
      return -1;
    }
  }
  piVar2 = (int *)(*xmlMalloc)(8);
  if (piVar2 == (int *)0x0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartDTDElement : out of memory!\n");
  }
  else {
    iVar1 = xmlStrdup(param_3);
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      FUN_000b9558(param_1,2,"xmlTextWriterStartDTDElement : out of memory!\n");
      (*xmlFree)(piVar2);
      return -1;
    }
    uVar3 = param_1[1];
    if (param_2 == 0) {
      iVar1 = 0xd;
    }
    else {
      iVar1 = 0xf;
    }
    piVar2[1] = iVar1;
    xmlListPushFront(uVar3,piVar2);
    if (param_1[4] != 0) {
      iVar1 = FUN_000b949c(param_1);
      if (iVar1 < 0) {
        return -1;
      }
      iVar5 = iVar5 + iVar1;
    }
    iVar1 = xmlOutputBufferWriteString(*param_1,"<!ENTITY ");
    if (-1 < iVar1) {
      iVar5 = iVar5 + iVar1;
      if (param_2 != 0) {
        iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000e0470);
        if (iVar1 < 0) {
          return -1;
        }
        iVar5 = iVar5 + iVar1;
      }
      iVar1 = xmlOutputBufferWriteString(*param_1,param_3);
      if (-1 < iVar1) {
        return iVar1 + iVar5;
      }
    }
  }
  return -1;
}
