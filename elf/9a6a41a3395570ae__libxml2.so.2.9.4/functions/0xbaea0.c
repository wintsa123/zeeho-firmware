// 功能：实现 xmlTextWriterStartCDATA：初始化、分配或创建对象并建立所需关联；调用 xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_000b9558、FUN_000b9f38，使用字符串 "xmlTextWriterStartCDATA : CDATA not allowed i…"，并访问全局量 DAT_000cf9e0，按多分支选择处理路径。
// 名称：xmlTextWriterStartCDATA
// 地址：0xbaea0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterStartCDATA
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
switchD_000baec2_caseD_0:
    iVar5 = 0;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 3:
    case 4:
    case 5:
      goto switchD_000baec2_caseD_0;
    case 1:
      iVar3 = 0;
      break;
    case 2:
      iVar3 = xmlTextWriterEndAttribute(param_1);
      if (iVar3 < 0) {
        return -1;
      }
      break;
    case 6:
      FUN_000b9558(param_1,1,"xmlTextWriterStartCDATA : CDATA not allowed in this context!\n",
                   *(undefined4 *)(iVar1 + 4),param_4);
      return -1;
    default:
      return -1;
    }
    iVar4 = FUN_000b9f38(param_1);
    if (iVar4 < 0) {
      return -1;
    }
    iVar5 = xmlOutputBufferWriteString(*param_1,&DAT_000cf9e0);
    if (iVar5 < 0) {
      return -1;
    }
    iVar5 = iVar3 + iVar4 + iVar5;
    *(undefined4 *)(iVar1 + 4) = 3;
  }
  puVar2 = (undefined4 *)(*xmlMalloc)(8);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_000b9558(param_1,2,"xmlTextWriterStartCDATA : out of memory!\n");
    return -1;
  }
  *puVar2 = 0;
  puVar2[1] = 6;
  xmlListPushFront(param_1[1],puVar2);
  iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000c6c80);
  if (iVar1 < 0) {
    return -1;
  }
  return iVar1 + iVar5;
}
