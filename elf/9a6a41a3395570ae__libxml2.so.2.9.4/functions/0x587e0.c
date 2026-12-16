// 功能：实现 xmlIsID：检查条件或比较数据并返回判断结果；调用 strcmp、xmlStrEqual、xmlBuildQName、xmlGetDtdAttrDesc，使用字符串 "xml"，并访问全局量 LAB_000588d8，根据条件分支处理。
// 名称：xmlIsID
// 地址：0x587e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlIsID(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_90 [52];
  char acStack_5c [56];

  if (param_3 == 0) {
    return false;
  }
  pcVar3 = *(char **)(param_3 + 8);
  if (pcVar3 == (char *)0x0) {
    return false;
  }
  iVar4 = *(int *)(param_3 + 0x24);
  if (((((iVar4 != 0) && (*(char **)(iVar4 + 0xc) != (char *)0x0)) && (*pcVar3 == 'i')) &&
      ((pcVar3[1] == 'd' && (pcVar3[2] == '\0')))) &&
     (iVar1 = strcmp(*(char **)(iVar4 + 0xc),"xml"), iVar1 == 0)) {
    return true;
  }
  if (param_1 == 0) {
    return false;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x30) == 0)) {
    if (*(int *)(param_1 + 4) != 0xd) {
      return false;
    }
LAB_000588d8:
    iVar4 = xmlStrEqual(&DAT_000df924,pcVar3);
    if (iVar4 != 0) {
      return true;
    }
    iVar4 = xmlStrEqual("name",*(undefined4 *)(param_3 + 8));
    if (iVar4 == 0) {
      return false;
    }
    if (param_2 == 0) {
      return true;
    }
    iVar4 = xmlStrEqual(*(undefined4 *)(param_2 + 8),&DAT_000cbc58);
    return iVar4 != 0;
  }
  if (*(int *)(param_1 + 4) == 0xd) goto LAB_000588d8;
  if (param_2 == 0) {
    return false;
  }
  if ((*(int *)(param_2 + 0x24) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x24) + 0xc), iVar1 == 0)) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  else {
    puVar2 = (undefined1 *)xmlBuildQName(*(undefined4 *)(param_2 + 8),iVar1,auStack_90,0x32);
    pcVar3 = *(char **)(param_3 + 8);
    iVar4 = *(int *)(param_3 + 0x24);
  }
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) != 0) {
      pcVar3 = (char *)xmlBuildQName(pcVar3,*(int *)(iVar4 + 0xc),acStack_5c,0x32);
    }
  }
  if (puVar2 != (undefined1 *)0x0 && pcVar3 != (char *)0x0) {
    iVar4 = xmlGetDtdAttrDesc(*(undefined4 *)(param_1 + 0x2c),puVar2,pcVar3);
    if (iVar4 != 0) goto LAB_00058886;
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar4 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),puVar2,pcVar3);
      goto LAB_00058886;
    }
  }
  iVar4 = 0;
LAB_00058886:
  if ((pcVar3 != acStack_5c) && (*(char **)(param_3 + 8) != pcVar3)) {
    (*xmlFree)(pcVar3);
  }
  if ((puVar2 != auStack_90) && (*(undefined1 **)(param_2 + 8) != puVar2)) {
    (*xmlFree)(puVar2);
  }
  if (iVar4 == 0) {
    return false;
  }
  if (*(int *)(iVar4 + 0x28) == 2) {
    return true;
  }
  return false;
}
