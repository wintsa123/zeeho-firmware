// 功能：实现 xmlTextWriterStartAttribute：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、xmlOutputBufferWriteString、xmlOutputBufferWrite，操作全局量 DAT_000c0c2f，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextWriterStartAttribute
// 地址：0x9d8d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartAttribute(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((((param_1 != (undefined4 *)0x0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) &&
     ((iVar1 = xmlListFront(param_1[1]), iVar1 != 0 && (iVar1 = xmlLinkGetData(), iVar1 != 0)))) {
    if (*(int *)(iVar1 + 4) == 1) {
      iVar2 = 0;
    }
    else {
      if (*(int *)(iVar1 + 4) != 2) {
        return -1;
      }
      iVar2 = xmlTextWriterEndAttribute(param_1);
      if (iVar2 < 0) {
        return -1;
      }
    }
    iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000c0c2f);
    if (-1 < iVar3) {
      iVar4 = xmlOutputBufferWriteString(*param_1,param_2);
      if (-1 < iVar4) {
        iVar5 = xmlOutputBufferWriteString(*param_1,"=");
        if (-1 < iVar5) {
          iVar6 = xmlOutputBufferWrite(*param_1,1,param_1 + 7);
          if (-1 < iVar6) {
            *(undefined4 *)(iVar1 + 4) = 2;
            return iVar6 + iVar2 + iVar3 + iVar4 + iVar5;
          }
        }
      }
    }
  }
  return -1;
}
