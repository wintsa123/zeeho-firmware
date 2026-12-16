// 功能：实现 xmlTextWriterEndElement：处理相关业务逻辑；调用 xmlListFront、xmlListDelete、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_0009d0bc，使用字符串 " "，并访问全局量 DAT_000af808，根据条件分支处理。
// 名称：xmlTextWriterEndElement
// 地址：0x9de3c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterEndElement(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    xmlListDelete(param_1[2]);
    param_1[2] = 0;
    return -1;
  }
  puVar2 = (undefined4 *)xmlLinkGetData();
  if (puVar2 == (undefined4 *)0x0) {
    xmlListDelete(param_1[2]);
    param_1[2] = 0;
    return -1;
  }
  iVar1 = puVar2[1];
  if (iVar1 == 2) {
    iVar1 = xmlTextWriterEndAttribute(param_1);
    if (iVar1 < 0) {
      xmlListDelete(param_1[2]);
      param_1[2] = 0;
      return -1;
    }
  }
  else {
    if (iVar1 == 3) {
      if ((param_1[4] == 0) || (param_1[5] == 0)) {
        iVar3 = 0;
        param_1[5] = 1;
      }
      else {
        iVar3 = FUN_0009d0bc(param_1);
        param_1[5] = 1;
      }
      iVar4 = xmlOutputBufferWriteString(*param_1,&DAT_000af808);
      if (iVar4 < 0) {
        return -1;
      }
      iVar1 = xmlOutputBufferWriteString(*param_1,*puVar2);
      if (iVar1 < 0) {
        return -1;
      }
      iVar1 = iVar3 + iVar4 + iVar1;
      puVar5 = &DAT_000b10a2;
      goto LAB_0009de98;
    }
    if (iVar1 != 1) {
      return -1;
    }
    iVar1 = 0;
  }
  iVar3 = FUN_0009dac0(param_1);
  if (iVar3 < 0) {
    return -1;
  }
  iVar1 = iVar1 + iVar3;
  if (param_1[4] != 0) {
    param_1[5] = 1;
  }
  puVar5 = &DAT_000c1d9d;
LAB_0009de98:
  iVar3 = xmlOutputBufferWriteString(*param_1,puVar5);
  if (iVar3 < 0) {
    return -1;
  }
  iVar1 = iVar1 + iVar3;
  if (param_1[4] != 0) {
    iVar3 = xmlOutputBufferWriteString(*param_1,"\n");
    iVar1 = iVar1 + iVar3;
  }
  xmlListPopFront(param_1[1]);
  return iVar1;
}
