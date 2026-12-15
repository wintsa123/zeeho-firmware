// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a0f94、FUN_000a1290、FUN_000a1110、xmlStrdup、xmlDictLookup，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB_000a136e，根据条件分支处理。
// 名称：FUN_000a12e8
// 地址：0xa12e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a12e8(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;

  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (char *)*param_1 + 1;
  }
  pcVar2 = (char *)FUN_000a0f94(param_1);
  pcVar7 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    if (*pcVar7 == '*') {
      iVar3 = FUN_000a1290(param_1[4],4,0,0);
      if (iVar3 != 0) {
        return;
      }
      if (*(char *)*param_1 == '\0') {
        return;
      }
      *param_1 = (char *)*param_1 + 1;
      return;
    }
LAB_000a136e:
    param_1[2] = 1;
    return;
  }
  if (*pcVar7 != ':') {
    FUN_000a1290(param_1[4],4,pcVar2,0);
    return;
  }
  *param_1 = pcVar7 + 1;
  if (((byte)(pcVar7[1] - 9) < 0x18) &&
     ((int)((0x800013U >> (uint)(byte)(pcVar7[1] - 9)) << 0x1f) < 0)) {
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)();
    }
    goto LAB_000a136e;
  }
  iVar3 = FUN_000a1110(param_1);
  if (((*pcVar2 == 'x') && (pcVar2[1] == 'm')) && ((pcVar2[2] == 'l' && (pcVar2[3] == '\0')))) {
    if (*(int *)(param_1[4] + 4) == 0) {
      iVar4 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
    }
    else {
      iVar4 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                            0xffffffff);
    }
LAB_000a13a8:
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)(pcVar2);
    }
    if (iVar3 == 0) {
      if (*(char *)*param_1 == '*') {
        *param_1 = (char *)*param_1 + 1;
        iVar5 = FUN_000a1290(param_1[4],4,0,iVar4);
        if (iVar5 == 0) {
          return;
        }
      }
      else {
        param_1[2] = 1;
      }
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      iVar5 = FUN_000a1290(param_1[4],4,iVar3,iVar4);
      if (iVar5 == 0) {
        return;
      }
      if (iVar4 == 0) goto LAB_000a1424;
    }
LAB_000a1470:
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)(iVar4);
    }
  }
  else {
    for (iVar5 = 0; iVar5 < (int)param_1[7]; iVar5 = iVar5 + 1) {
      iVar4 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar5 * 8 + 4),pcVar2);
      if (iVar4 != 0) {
        uVar6 = *(undefined4 *)(param_1[6] + iVar5 * 8);
        if (*(int *)(param_1[4] + 4) == 0) {
          iVar4 = xmlStrdup(uVar6);
        }
        else {
          iVar4 = xmlDictLookup(*(int *)(param_1[4] + 4),uVar6,0xffffffff);
        }
        goto LAB_000a1412;
      }
    }
    iVar4 = 0;
LAB_000a1412:
    if (iVar5 < (int)param_1[7]) goto LAB_000a13a8;
    param_1[2] = 1;
    if (iVar4 != 0) goto LAB_000a1470;
  }
  if (iVar3 == 0) {
    return;
  }
LAB_000a1424:
  if (*(int *)(param_1[4] + 4) == 0) {
    (*xmlFree)(iVar3);
    return;
  }
  return;
}
