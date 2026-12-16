// 功能：实现 xmlTextWriterEndDTD：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront、xmlTextWriterEndDTDElement，使用字符串 " "，并访问全局量 LAB_0009f26e，按多分支选择处理路径。
// 名称：xmlTextWriterEndDTD
// 地址：0x9f264
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterEndDTD(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  uint extraout_r3;
  uint uVar3;
  int iVar4;

  if (param_1 == (undefined4 *)0x0) {
LAB_0009f26e:
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
    while ((iVar1 = xmlListFront(param_1[1]), iVar1 != 0 && (iVar1 = xmlLinkGetData(), iVar1 != 0)))
    {
      uVar3 = *(int *)(iVar1 + 4) - 7;
      if (9 < uVar3) break;
      uVar3 = (&switchD_0009f2d2::switchdataD_0009f2d4)[uVar3];
      iVar2 = (int)&switchD_0009f2d2::switchdataD_0009f2d4 + uVar3;
      switch(*(int *)(iVar1 + 4)) {
      case 7:
        goto switchD_0009f2d2_caseD_7;
      case 8:
        iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b56c9,iVar2,uVar3,param_4);
        if (iVar1 < 0) goto LAB_0009f26e;
        iVar4 = iVar4 + iVar1;
        iVar2 = extraout_r2;
        uVar3 = extraout_r3;
switchD_0009f2d2_caseD_7:
        iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2,iVar2,uVar3,param_4);
        if (param_1[4] != 0) {
          if (iVar1 < 0) goto LAB_0009f26e;
          iVar4 = iVar4 + iVar1;
          iVar1 = xmlOutputBufferWriteString(*param_1,"\n");
        }
        xmlListPopFront(param_1[1]);
        break;
      case 9:
      case 10:
        iVar1 = xmlTextWriterEndDTDElement(param_1);
        break;
      case 0xb:
      case 0xc:
        iVar1 = xmlTextWriterEndDTDAttlist(param_1);
        break;
      default:
        iVar1 = xmlTextWriterEndDTDEntity(param_1);
        break;
      case 0x10:
        iVar1 = xmlTextWriterEndComment(param_1);
      }
      if (iVar1 < 0) goto LAB_0009f26e;
      iVar4 = iVar4 + iVar1;
    }
  }
  return iVar4;
}
