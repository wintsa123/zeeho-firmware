// 功能：实现 xmlTextWriterEndDTDEntity：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWrite、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT_000cf9e0，根据条件分支处理。
// 名称：xmlTextWriterEndDTDEntity
// 地址：0xbb7cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndDTDEntity
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((param_1 != (undefined4 *)0x0) && (iVar1 = xmlListFront(param_1[1]), iVar1 != 0)) &&
     (iVar1 = xmlLinkGetData(), iVar1 != 0)) {
    if (*(uint *)(iVar1 + 4) == 0xe) {
      iVar1 = xmlOutputBufferWrite(*param_1,1,param_1 + 7,0xe,param_4);
      if (iVar1 < 0) {
        return -1;
      }
    }
    else {
      if ((*(uint *)(iVar1 + 4) & 0xfffffffd) != 0xd) {
        return -1;
      }
      iVar1 = 0;
    }
    iVar2 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
    if (-1 < iVar2) {
      iVar1 = iVar1 + iVar2;
      if (param_1[4] != 0) {
        iVar2 = xmlOutputBufferWriteString(*param_1,"\n");
        if (iVar2 < 0) {
          return -1;
        }
        iVar1 = iVar1 + iVar2;
      }
      xmlListPopFront(param_1[1]);
      return iVar1;
    }
  }
  return -1;
}
