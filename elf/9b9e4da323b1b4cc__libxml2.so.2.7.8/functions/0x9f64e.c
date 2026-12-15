// 功能：实现 xmlTextWriterWriteDTDNotation：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、FUN_0009d0bc、xmlOutputBufferWrite，使用字符串 " "，并访问全局量 LAB_0009f68a，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDNotation
// 地址：0x9f64e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDNotation(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_2 == (char *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = xmlLinkGetData();
  if (iVar1 == 0) {
LAB_0009f68a:
    iVar5 = 0;
  }
  else {
    if (*(int *)(iVar1 + 4) != 7) {
      if (*(int *)(iVar1 + 4) != 8) {
        return -1;
      }
      goto LAB_0009f68a;
    }
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c31);
    if (iVar5 < 0) {
      return -1;
    }
    if (param_1[4] != 0) {
      iVar2 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar2 < 0) {
        return -1;
      }
      iVar5 = iVar5 + iVar2;
    }
    *(undefined4 *)(iVar1 + 4) = 8;
  }
  if (param_1[4] != 0) {
    iVar1 = FUN_0009d0bc(param_1);
    if (iVar1 < 0) {
      return -1;
    }
    iVar5 = iVar5 + iVar1;
  }
  iVar1 = xmlOutputBufferWriteString(*param_1,"<!NOTATION ");
  if (iVar1 < 0) {
    return -1;
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,param_2);
  if (iVar2 < 0) {
    return -1;
  }
  iVar2 = iVar5 + iVar1 + iVar2;
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_0009f72a;
    iVar1 = xmlOutputBufferWriteString(*param_1," SYSTEM");
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = iVar2 + iVar1;
  }
  else {
    iVar1 = xmlOutputBufferWriteString(*param_1," PUBLIC ");
    if (iVar1 < 0) {
      return -1;
    }
    iVar5 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar5 < 0) {
      return -1;
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,param_3);
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar4 < 0) {
      return -1;
    }
    iVar2 = iVar2 + iVar1 + iVar5 + iVar3 + iVar4;
    if (param_4 == 0) goto LAB_0009f72a;
  }
  iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c2f);
  if (iVar1 < 0) {
    return -1;
  }
  iVar5 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar5 < 0) {
    return -1;
  }
  iVar3 = xmlOutputBufferWriteString(*param_1,param_4);
  if (iVar3 < 0) {
    return -1;
  }
  iVar4 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar4 < 0) {
    return -1;
  }
  iVar2 = iVar2 + iVar1 + iVar5 + iVar3 + iVar4;
LAB_0009f72a:
  iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2);
  if (iVar1 < 0) {
    return -1;
  }
  return iVar1 + iVar2;
}
