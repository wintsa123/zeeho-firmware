// 功能：实现 xmlTextWriterStartPI：初始化、分配或创建对象并建立所需关联；调用 xmlStrcasecmp、xmlListFront、xmlLinkGetData、xmlTextWriterEndAttribute、FUN_0009dac0，使用字符串 "xmlTextWriterStartPI : target name [Xx][Mm][L…"，并访问全局量 DAT_000a97db，按多分支选择处理路径。
// 名称：xmlTextWriterStartPI
// 地址：0x9e704
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterStartPI(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_2 == (char *)0x0) {
    return -1;
  }
  if (*param_2 == '\0') {
    return -1;
  }
  iVar1 = xmlStrcasecmp(param_2,&DAT_000a97db);
  if (iVar1 == 0) {
    pcVar6 =
    "xmlTextWriterStartPI : target name [Xx][Mm][Ll] is reserved for xml standardization!\n";
LAB_0009e734:
    uVar5 = 1;
    goto LAB_0009e736;
  }
  iVar1 = xmlListFront(param_1[1]);
  if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
switchD_0009e760_caseD_0:
    iVar7 = 0;
  }
  else {
    switch(*(undefined4 *)(iVar1 + 4)) {
    case 0:
    case 3:
    case 7:
      goto switchD_0009e760_caseD_0;
    case 1:
      iVar4 = 0;
      break;
    case 2:
      iVar4 = xmlTextWriterEndAttribute(param_1);
      if (iVar4 < 0) {
        return -1;
      }
      break;
    case 4:
    case 5:
      pcVar6 = "xmlTextWriterStartPI : nested PI!\n";
      goto LAB_0009e734;
    default:
      return -1;
    }
    iVar2 = FUN_0009dac0(param_1);
    if (iVar2 < 0) {
      return -1;
    }
    iVar7 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2);
    if (iVar7 < 0) {
      return -1;
    }
    iVar7 = iVar4 + iVar2 + iVar7;
    *(undefined4 *)(iVar1 + 4) = 3;
  }
  piVar3 = (int *)(*xmlMalloc)(8);
  if (piVar3 != (int *)0x0) {
    iVar1 = xmlStrdup(param_2);
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      FUN_0009d174(param_1,2,"xmlTextWriterStartPI : out of memory!\n");
      (*xmlFree)(piVar3);
      return -1;
    }
    piVar3[1] = 4;
    xmlListPushFront(param_1[1],piVar3);
    iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000b337d);
    if (iVar1 < 0) {
      return -1;
    }
    iVar4 = xmlOutputBufferWriteString(*param_1,*piVar3);
    if (iVar4 < 0) {
      return -1;
    }
    return iVar4 + iVar7 + iVar1;
  }
  uVar5 = 2;
  pcVar6 = "xmlTextWriterStartPI : out of memory!\n";
LAB_0009e736:
  FUN_0009d174(param_1,uVar5,pcVar6);
  return -1;
}
