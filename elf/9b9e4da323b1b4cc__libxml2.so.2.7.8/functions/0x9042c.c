// 功能：实现 xmlTextReaderName：处理相关业务逻辑；调用 xmlStrdup、xmlStrcat，使用字符串 "#text"，并访问全局量 LAB_000904c6，按多分支选择处理路径。
// 名称：xmlTextReaderName
// 地址：0x9042c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderName(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
LAB_000904c6:
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar4 = *(int *)(param_1 + 0x40);
  }
  switch(*(undefined4 *)(iVar4 + 4)) {
  case 1:
  case 2:
    if ((*(int *)(iVar4 + 0x24) != 0) && (*(int *)(*(int *)(iVar4 + 0x24) + 0xc) != 0)) {
      uVar1 = xmlStrdup();
      uVar1 = xmlStrcat(uVar1,&DAT_000b1476);
      uVar3 = *(undefined4 *)(iVar4 + 8);
      goto LAB_0009047e;
    }
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xc:
  case 0xe:
    pcVar2 = *(char **)(iVar4 + 8);
    break;
  case 3:
    pcVar2 = "#text";
    break;
  case 4:
    pcVar2 = "#cdata-section";
    break;
  case 8:
    pcVar2 = "#comment";
    break;
  case 9:
  case 0xd:
  case 0x15:
    pcVar2 = "#document";
    break;
  case 0xb:
    pcVar2 = "#document-fragment";
    break;
  default:
    goto LAB_000904c6;
  case 0x12:
    uVar1 = xmlStrdup("xmlns");
    if (*(int *)(iVar4 + 0xc) == 0) {
      return uVar1;
    }
    uVar1 = xmlStrcat(uVar1,&DAT_000b1476);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
LAB_0009047e:
    uVar1 = xmlStrcat(uVar1,uVar3);
    return uVar1;
  }
  uVar1 = xmlStrdup(pcVar2);
  return uVar1;
}
