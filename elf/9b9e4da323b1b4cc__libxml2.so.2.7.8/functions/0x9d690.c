// 功能：实现 xmlTextWriterStartDocument：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlFindCharEncodingHandler、xmlBufferCreateSize、xmlCharEncOutFunc，使用字符串 "xmlTextWriterStartDocument : invalid writer! "，并访问全局量 DAT_000b3394，根据条件分支处理。
// 名称：xmlTextWriterStartDocument
// 地址：0x9d690
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartDocument(int *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    pcVar6 = "xmlTextWriterStartDocument : invalid writer!\n";
  }
  else {
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
      iVar1 = 0;
      if ((param_3 == 0) || (iVar1 = xmlFindCharEncodingHandler(param_3), iVar1 != 0)) {
        iVar7 = *param_1;
        *(int *)(iVar7 + 0xc) = iVar1;
        if (iVar1 == 0) {
          *(undefined4 *)(iVar7 + 0x14) = 0;
        }
        else {
          if (*(int *)(iVar7 + 0x14) == 0) {
            uVar5 = xmlBufferCreateSize(4000);
            *(undefined4 *)(iVar7 + 0x14) = uVar5;
          }
          xmlCharEncOutFunc(iVar1,*(undefined4 *)(*param_1 + 0x14),0);
          iVar1 = param_1[10];
          if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == 0)) {
            uVar5 = xmlStrdup(**(undefined4 **)(*param_1 + 0xc));
            *(undefined4 *)(iVar1 + 0x3c) = uVar5;
          }
        }
        iVar1 = xmlOutputBufferWriteString(*param_1,"<?xml version=");
        if (iVar1 < 0) {
          return -1;
        }
        piVar8 = param_1 + 7;
        iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
        if (iVar7 < 0) {
          return -1;
        }
        if (param_2 == (char *)0x0) {
          param_2 = "1.0";
        }
        iVar2 = xmlOutputBufferWriteString(*param_1,param_2);
        if (iVar2 < 0) {
          return -1;
        }
        iVar3 = xmlOutputBufferWrite(*param_1,1,piVar8);
        if (iVar3 < 0) {
          return -1;
        }
        iVar3 = iVar1 + iVar7 + iVar2 + iVar3;
        if (*(int *)(*param_1 + 0xc) != 0) {
          iVar1 = xmlOutputBufferWriteString(*param_1," encoding=");
          if (iVar1 < 0) {
            return -1;
          }
          iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
          if (iVar7 < 0) {
            return -1;
          }
          iVar2 = xmlOutputBufferWriteString(*param_1,**(undefined4 **)(*param_1 + 0xc));
          if (iVar2 < 0) {
            return -1;
          }
          iVar4 = xmlOutputBufferWrite(*param_1,1,piVar8);
          if (iVar4 < 0) {
            return -1;
          }
          iVar3 = iVar3 + iVar1 + iVar7 + iVar2 + iVar4;
        }
        if (param_4 != 0) {
          iVar1 = xmlOutputBufferWriteString(*param_1," standalone=");
          if (iVar1 < 0) {
            return -1;
          }
          iVar7 = xmlOutputBufferWrite(*param_1,1,piVar8);
          if (iVar7 < 0) {
            return -1;
          }
          iVar2 = xmlOutputBufferWriteString(*param_1,param_4);
          if (iVar2 < 0) {
            return -1;
          }
          iVar4 = xmlOutputBufferWrite(*param_1,1,piVar8);
          if (iVar4 < 0) {
            return -1;
          }
          iVar3 = iVar3 + iVar1 + iVar7 + iVar2 + iVar4;
        }
        iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b3394);
        if (iVar1 < 0) {
          return -1;
        }
        return iVar1 + iVar3;
      }
      uVar5 = 2;
      pcVar6 = "xmlTextWriterStartDocument : out of memory!\n";
      goto LAB_0009d6a8;
    }
    pcVar6 = "xmlTextWriterStartDocument : not allowed in this context!\n";
  }
  uVar5 = 1;
LAB_0009d6a8:
  FUN_0009d174(param_1,uVar5,pcVar6);
  return -1;
}
