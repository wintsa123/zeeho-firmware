// 功能：实现 xmlTextWriterWriteDTDExternalEntityContents：设置、写入或发送数据；调用 FUN_000b951c、xmlListFront、FUN_000b9558、xmlLinkGetData、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterWriteDTDExternalEntityContents: …"，并访问全局量 LAB_000bbc0e，根据条件分支处理。
// 名称：xmlTextWriterWriteDTDExternalEntityContents
// 地址：0xbbb38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteDTDExternalEntityContents
              (undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    FUN_000b951c(1,"xmlTextWriterWriteDTDExternalEntityContents: xmlTextWriterPtr invalid!\n",
                 param_3,param_4,param_4);
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    FUN_000b9558(param_1,1,
                 "xmlTextWriterWriteDTDExternalEntityContents: you must call xmlTextWriterStartDTDEntity before the call to this function!\n"
                );
    return -1;
  }
  iVar1 = xmlLinkGetData();
  if (iVar1 == 0) {
    return -1;
  }
  if (*(int *)(iVar1 + 4) != 0xd) {
    if (*(int *)(iVar1 + 4) != 0xf) {
      FUN_000b9558(param_1,1,
                   "xmlTextWriterWriteDTDExternalEntityContents: you must call xmlTextWriterStartDTDEntity before the call to this function!\n"
                  );
      return -1;
    }
    if (param_4 != 0) {
      FUN_000b9558(param_1,1,
                   "xmlTextWriterWriteDTDExternalEntityContents: notation not allowed with parameter entities!\n"
                  );
      return -1;
    }
  }
  if (param_2 == 0) {
    iVar1 = 0;
    if (param_3 == 0) goto LAB_000bbc0e;
    iVar4 = xmlOutputBufferWriteString(*param_1," SYSTEM");
    if (iVar4 < 0) {
      return -1;
    }
  }
  else {
    if (param_3 == 0) {
      FUN_000b9558(param_1,1,
                   "xmlTextWriterWriteDTDExternalEntityContents: system identifier needed!\n");
      return -1;
    }
    iVar1 = xmlOutputBufferWriteString(*param_1," PUBLIC ");
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar2 < 0) {
      return -1;
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,param_2);
    if (iVar3 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
    if (iVar4 < 0) {
      return -1;
    }
    iVar4 = iVar1 + iVar2 + iVar3 + iVar4;
  }
  iVar2 = xmlOutputBufferWriteString(*param_1,&DAT_000cfb60);
  if (iVar2 < 0) {
    return -1;
  }
  iVar3 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar3 < 0) {
    return -1;
  }
  iVar5 = xmlOutputBufferWriteString(*param_1,param_3);
  if (iVar5 < 0) {
    return -1;
  }
  iVar1 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = iVar5 + iVar4 + iVar2 + iVar3 + iVar1;
LAB_000bbc0e:
  if (param_4 == 0) {
    return iVar1;
  }
  iVar4 = xmlOutputBufferWriteString(*param_1," NDATA ");
  if (-1 < iVar4) {
    iVar2 = xmlOutputBufferWriteString(*param_1,param_4);
    if (-1 < iVar2) {
      return iVar1 + iVar4 + iVar2;
    }
  }
  return -1;
}
