// 功能：实现 xmlTextWriterEndComment：处理相关业务逻辑；调用 FUN_0009d138、xmlListFront、FUN_0009d174、xmlLinkGetData、xmlOutputBufferWriteString，使用字符串 "xmlTextWriterEndComment : invalid writer! "，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextWriterEndComment
// 地址：0x9d828
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterEndComment
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    FUN_0009d138(1,"xmlTextWriterEndComment : invalid writer!\n",param_3,param_4,param_4);
  }
  else {
    iVar1 = xmlListFront(param_1[1]);
    if (iVar1 == 0) {
      FUN_0009d174(param_1,1,"xmlTextWriterEndComment : not allowed in this context!\n");
    }
    else {
      iVar1 = xmlLinkGetData();
      if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0x10)) &&
         (iVar1 = xmlOutputBufferWriteString(*param_1,"-->"), -1 < iVar1)) {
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
  }
  return -1;
}
