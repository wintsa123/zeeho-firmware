// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a12e8、FUN_000a0f94、FUN_000a1290、xmlStrEqual、FUN_000a1110，使用字符串 "child"，并访问全局量 LAB_000a14d8，根据条件分支处理。
// 名称：FUN_000a14a8
// 地址：0xa14a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a14a8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;

  while( true ) {
    pcVar6 = (char *)*param_1;
    cVar5 = *pcVar6;
    if (((cVar5 != ' ') && (1 < (byte)(cVar5 - 9U))) && (cVar5 != '\r')) break;
    *param_1 = pcVar6 + 1;
  }
  if (cVar5 == '.') {
    *param_1 = pcVar6 + 1;
    uVar4 = 2;
    goto LAB_000a14d8;
  }
  if (cVar5 == '@') {
    if (-1 < *(int *)(param_1[4] + 0x10) << 0x1e) {
      *param_1 = pcVar6 + 1;
LAB_000a14fe:
      FUN_000a12e8(param_1);
      return;
    }
    goto LAB_000a14f2;
  }
  pcVar6 = (char *)FUN_000a0f94(param_1);
  pcVar7 = (char *)*param_1;
  if (pcVar6 == (char *)0x0) {
    cVar5 = *pcVar7;
LAB_000a1514:
    if (cVar5 != '*') {
LAB_000a14f2:
      param_1[2] = 1;
      return;
    }
    *param_1 = pcVar7 + 1;
    uVar4 = 8;
LAB_000a14d8:
    FUN_000a1290(param_1[4],uVar4,0,0);
    return;
  }
  if (((byte)(*pcVar7 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(*pcVar7 - 9)) << 0x1f) < 0))
  {
    while( true ) {
      cVar5 = *(char *)*param_1;
      if ((cVar5 != ' ') && ((1 < (byte)(cVar5 - 9U) && (cVar5 != '\r')))) break;
      *param_1 = (char *)*param_1 + 1;
    }
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  pcVar7 = (char *)*param_1;
  if (*pcVar7 == ':') {
    *param_1 = pcVar7 + 1;
    if (pcVar7[1] == ':') {
      *param_1 = pcVar7 + 2;
      iVar1 = xmlStrEqual(pcVar6,"child");
      if (iVar1 == 0) {
        iVar1 = xmlStrEqual(pcVar6,"attribute");
        if (iVar1 != 0) {
          if (*(int *)(param_1[4] + 4) == 0) {
            (*xmlFree)(pcVar6);
          }
          if (-1 < *(int *)(param_1[4] + 0x10) << 0x1e) goto LAB_000a14fe;
          goto LAB_000a14f2;
        }
        goto LAB_000a158a;
      }
      if (*(int *)(param_1[4] + 4) == 0) {
        (*xmlFree)(pcVar6);
      }
      pcVar6 = (char *)FUN_000a1110(param_1);
      pcVar7 = (char *)*param_1;
      cVar5 = *pcVar7;
      if (pcVar6 == (char *)0x0) goto LAB_000a1514;
      if (cVar5 != ':') {
        uVar4 = 3;
        goto LAB_000a17f6;
      }
      *param_1 = pcVar7 + 1;
      if (((byte)(pcVar7[1] - 9) < 0x18) &&
         ((int)((0x800013U >> (uint)(byte)(pcVar7[1] - 9)) << 0x1f) < 0)) goto LAB_000a158a;
      iVar1 = FUN_000a1110(param_1);
      if ((*pcVar6 == 'x') && (((pcVar6[1] == 'm' && (pcVar6[2] == 'l')) && (pcVar6[3] == '\0')))) {
        if (*(int *)(param_1[4] + 4) == 0) {
          iVar2 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
        }
        else {
          iVar2 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                                0xffffffff);
        }
      }
      else {
        for (iVar3 = 0; iVar3 < (int)param_1[7]; iVar3 = iVar3 + 1) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar3 * 8 + 4),pcVar6);
          if (iVar2 != 0) {
            uVar4 = *(undefined4 *)(param_1[6] + iVar3 * 8);
            if (*(int *)(param_1[4] + 4) == 0) {
              iVar2 = xmlStrdup(uVar4);
            }
            else {
              iVar2 = xmlDictLookup(*(int *)(param_1[4] + 4),uVar4,0xffffffff);
            }
            goto LAB_000a17a6;
          }
        }
        iVar2 = 0;
LAB_000a17a6:
        if ((int)param_1[7] <= iVar3) goto LAB_000a168c;
      }
      if (*(int *)(param_1[4] + 4) == 0) {
        (*xmlFree)(pcVar6);
      }
      if (iVar1 != 0) {
        uVar4 = 3;
        goto LAB_000a16b6;
      }
LAB_000a15f2:
      if (*(char *)*param_1 == '*') {
        *param_1 = (char *)*param_1 + 1;
        iVar1 = FUN_000a1290(param_1[4],7,iVar2,0);
        if (iVar1 == 0) {
          return;
        }
      }
      else {
        param_1[2] = 1;
      }
      if (iVar2 == 0) {
        return;
      }
      pcVar6 = (char *)0x0;
      iVar1 = 0;
LAB_000a161c:
      pcVar7 = pcVar6;
      if (*(int *)(param_1[4] + 4) == 0) {
        (*xmlFree)(iVar2);
        if (iVar1 != 0) goto LAB_000a1636;
      }
      else if (iVar1 != 0) {
        return;
      }
    }
    else {
      if ((bVar9) ||
         ((uVar8 = (uint)(byte)(pcVar7[1] - 9), uVar8 < 0x18 &&
          ((int)((0x800013U >> uVar8) << 0x1f) < 0)))) {
LAB_000a158a:
        param_1[2] = 1;
        goto LAB_000a158e;
      }
      iVar1 = FUN_000a1110(param_1);
      iVar3 = 0;
      if ((*pcVar6 != 'x') || (((pcVar6[1] != 'm' || (pcVar6[2] != 'l')) || (pcVar6[3] != '\0')))) {
        for (; iVar3 < (int)param_1[7]; iVar3 = iVar3 + 1) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar3 * 8 + 4),pcVar6);
          if (iVar2 != 0) {
            uVar4 = *(undefined4 *)(param_1[6] + iVar3 * 8);
            if (*(int *)(param_1[4] + 4) == 0) {
              iVar2 = xmlStrdup(uVar4);
            }
            else {
              iVar2 = xmlDictLookup(*(int *)(param_1[4] + 4),uVar4,0xffffffff);
            }
            goto LAB_000a1686;
          }
        }
        iVar2 = 0;
LAB_000a1686:
        if (iVar3 < (int)param_1[7]) goto LAB_000a15dc;
LAB_000a168c:
        param_1[2] = 1;
        if (iVar2 == 0) {
          if (iVar1 == 0) goto LAB_000a158e;
          goto LAB_000a1636;
        }
        goto LAB_000a161c;
      }
      if (*(int *)(param_1[4] + 4) == 0) {
        iVar2 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
      }
      else {
        iVar2 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                              0xffffffff);
      }
LAB_000a15dc:
      if (*(int *)(param_1[4] + 4) == 0) {
        (*xmlFree)(pcVar6);
      }
      if (iVar1 == 0) goto LAB_000a15f2;
      uVar4 = 2;
LAB_000a16b6:
      iVar3 = FUN_000a1290(param_1[4],uVar4,iVar1,iVar2);
      if (iVar3 == 0) {
        return;
      }
      pcVar6 = (char *)0x0;
      if (iVar2 != 0) {
        pcVar6 = (char *)0x0;
        goto LAB_000a161c;
      }
LAB_000a1636:
      if (*(int *)(param_1[4] + 4) != 0) {
        return;
      }
      (*xmlFree)(iVar1);
      pcVar7 = pcVar6;
    }
  }
  else {
    if (*pcVar7 == '*') goto LAB_000a158a;
    uVar4 = 2;
LAB_000a17f6:
    pcVar7 = (char *)FUN_000a1290(param_1[4],uVar4,pcVar6,0);
  }
  if (pcVar7 == (char *)0x0) {
    return;
  }
LAB_000a158e:
  if (*(int *)(param_1[4] + 4) == 0) {
    (*xmlFree)(pcVar6);
    return;
  }
  return;
}
