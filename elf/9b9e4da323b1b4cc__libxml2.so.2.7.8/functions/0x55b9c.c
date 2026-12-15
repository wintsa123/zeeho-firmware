// 功能：实现 htmlSetMetaEncoding：设置、写入或发送数据；调用 xmlStrcasecmp、snprintf、xmlStrcasestr、xmlSetProp、xmlNewDocNode，使用字符串 "html"，并访问全局量 LAB_00055c82，根据条件分支处理。
// 名称：htmlSetMetaEncoding
// 地址：0x55b9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlSetMetaEncoding(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char acStack_8c [99];
  undefined1 local_29;

  if ((param_1 != 0) && (iVar2 = xmlStrcasecmp(param_2,"html"), iVar2 != 0)) {
    if (param_2 != (char *)0x0) {
      snprintf(acStack_8c,100,"text/html; charset=%s",param_2);
      local_29 = 0;
    }
    for (iVar2 = *(int *)(param_1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      if ((*(int *)(iVar2 + 4) == 1) && (*(int *)(iVar2 + 8) != 0)) {
        iVar3 = xmlStrcasecmp(*(int *)(iVar2 + 8),"html");
        if (iVar3 == 0) {
          iVar2 = *(int *)(iVar2 + 0xc);
          goto LAB_00055c82;
        }
        iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar2 + 8),"head");
        iVar3 = iVar2;
        if (iVar4 == 0) goto LAB_00055caa;
        iVar4 = xmlStrcasecmp(*(undefined4 *)(iVar2 + 8),&DAT_000ab580);
        iVar3 = 0;
        if (iVar4 == 0) goto LAB_00055c32;
      }
    }
  }
  return 0xffffffff;
LAB_00055c82:
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(iVar2 + 4) == 1) && (*(int *)(iVar2 + 8) != 0)) {
    iVar4 = xmlStrcasecmp(*(int *)(iVar2 + 8),"head");
    iVar3 = iVar2;
    if (iVar4 == 0) goto LAB_00055caa;
    iVar3 = xmlStrcasecmp(*(undefined4 *)(iVar2 + 8),&DAT_000ab580);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar2 + 0x14);
      goto LAB_00055c32;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  goto LAB_00055c82;
LAB_00055caa:
  iVar2 = *(int *)(iVar3 + 0xc);
  if (iVar2 == 0) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
  }
  else {
LAB_00055c32:
    do {
      if (((*(int *)(iVar2 + 4) == 1) && (*(int *)(iVar2 + 8) != 0)) &&
         (iVar4 = xmlStrcasecmp(*(int *)(iVar2 + 8),&DAT_000ab580), iVar4 == 0)) {
        bVar1 = false;
        iVar4 = 0;
        for (iVar8 = *(int *)(iVar2 + 0x2c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
          iVar7 = *(int *)(iVar8 + 0xc);
          if (((iVar7 != 0) && (*(int *)(iVar7 + 4) == 3)) && (*(int *)(iVar7 + 0x18) == 0)) {
            iVar7 = *(int *)(iVar7 + 0x28);
            iVar5 = xmlStrcasecmp(*(undefined4 *)(iVar8 + 8),"http-equiv");
            if ((iVar5 == 0) && (iVar5 = xmlStrcasecmp(iVar7,"Content-Type"), iVar5 == 0)) {
LAB_00055cf0:
              iVar7 = iVar4;
              if (iVar4 != 0) goto LAB_00055c70;
              bVar1 = true;
            }
            else if ((iVar7 == 0) ||
                    (iVar5 = xmlStrcasecmp(*(undefined4 *)(iVar8 + 8),"content"), iVar5 != 0)) {
              if (bVar1) goto LAB_00055cf0;
            }
            else {
              iVar4 = iVar7;
              if (bVar1) goto LAB_00055c70;
            }
          }
        }
        if ((bVar1) && (iVar7 = iVar4, iVar4 != 0)) {
LAB_00055c70:
          iVar3 = xmlStrcasestr(iVar7,param_2);
          if (iVar3 == 0) {
            xmlSetProp(iVar2,"content",acStack_8c);
            return 0;
          }
          return 0;
        }
      }
      iVar2 = *(int *)(iVar2 + 0x18);
    } while (iVar2 != 0);
    if (param_2 == (char *)0x0) {
      return 0;
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  uVar6 = xmlNewDocNode(param_1,0,&DAT_000ab580);
  if (*(int *)(iVar3 + 0xc) == 0) {
    xmlAddChild(iVar3);
  }
  else {
    xmlAddPrevSibling(*(int *)(iVar3 + 0xc),uVar6);
  }
  xmlNewProp(uVar6,"http-equiv","Content-Type");
  xmlNewProp(uVar6,"content",acStack_8c);
  return 0;
}
