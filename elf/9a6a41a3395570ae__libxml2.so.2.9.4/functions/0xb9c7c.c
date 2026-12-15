// 功能：实现 xmlTextWriterEndComment：处理相关业务逻辑；调用 FUN_000b951c、xmlListFront、FUN_000b9558、xmlLinkGetData、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterEndComment : invalid writer! "，并访问全局量 LAB_000b9cc2，根据条件分支处理。
// 名称：xmlTextWriterEndComment
// 地址：0xb9c7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndComment
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    FUN_000b951c(1,"xmlTextWriterEndComment : invalid writer!\n",param_3,param_4,param_4);
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if (iVar1 == 0) {
    FUN_000b9558(param_1,1,"xmlTextWriterEndComment : not allowed in this context!\n");
    return -1;
  }
  iVar1 = xmlLinkGetData();
  if (((iVar1 == 0) || (*(int *)(iVar1 + 4) != 0x10)) ||
     (iVar1 = xmlOutputBufferWriteString(*param_1,"-->"), iVar1 < 0)) {
LAB_000b9cc2:
    iVar1 = -1;
  }
  else {
    if (param_1[4] != 0) {
      iVar2 = xmlOutputBufferWriteString(*param_1,"\n");
      if (iVar2 < 0) goto LAB_000b9cc2;
      iVar1 = iVar1 + iVar2;
    }
    xmlListPopFront(param_1[1]);
  }
  return iVar1;
}
