// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000674e8、xmlXPathParseNCName、xmlStrEqual、FUN_00072964、xmlXPathErr，使用字符串 "range-to"，并访问全局量 LAB_00072ffa，按多分支选择处理路径。
// 名称：FUN_00072bfc
// 地址：0x72bfc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00072bfc(undefined4 *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  char cVar12;
  bool bVar13;
  uint uVar14;
  char cVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  uint uVar19;

  pcVar6 = (char *)*param_1;
  while( true ) {
    cVar15 = *pcVar6;
    uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
    if (0x17 < (byte)(cVar15 - 9)) {
      uVar10 = 1;
    }
    if (uVar10 != 0) break;
    do {
    } while (cVar15 == '\0');
    *param_1 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if (cVar15 == '.') {
    if (pcVar6[1] == '.') {
      *param_1 = pcVar6 + 2;
      pcVar6 = pcVar6 + 2;
      while( true ) {
        uVar10 = (uint)(byte)(*pcVar6 - 9);
        uVar19 = ~(0x800013U >> uVar10) & 1;
        if (0x17 < uVar10) {
          uVar19 = 1;
        }
        if (uVar19 != 0) break;
        do {
        } while (*pcVar6 == '\0');
        *param_1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
      }
      FUN_000674e8(param_1[8],*(undefined4 *)(param_1[8] + 0xc),0xffffffff,0xb,10,1,0,0,0);
      return;
    }
    *param_1 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
    while( true ) {
      uVar10 = (uint)(byte)(*pcVar6 - 9);
      uVar19 = ~(0x800013U >> uVar10) & 1;
      if (0x17 < uVar10) {
        uVar19 = 1;
      }
      if (uVar19 != 0) break;
      do {
      } while (*pcVar6 == '\0');
      *param_1 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
    }
    return;
  }
  if (param_1[9] != 0) {
    puVar3 = (undefined1 *)xmlXPathParseNCName(param_1);
    if (puVar3 != (undefined1 *)0x0) {
      iVar7 = xmlStrEqual(puVar3,"range-to");
      if (iVar7 != 0) {
        uVar18 = *(undefined4 *)(param_1[8] + 0xc);
        (*xmlFree)(puVar3);
        pcVar6 = (char *)*param_1;
        while( true ) {
          cVar15 = *pcVar6;
          uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
          if (0x17 < (byte)(cVar15 - 9)) {
            uVar10 = 1;
          }
          if (uVar10 != 0) break;
          do {
          } while (cVar15 == '\0');
          *param_1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        }
        if (cVar15 != '(') goto LAB_00072ffa;
        *param_1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
        while( true ) {
          uVar10 = (uint)(byte)(*pcVar6 - 9);
          uVar19 = ~(0x800013U >> uVar10) & 1;
          if (0x17 < uVar10) {
            uVar19 = 1;
          }
          if (uVar19 != 0) break;
          do {
          } while (*pcVar6 == '\0');
          *param_1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        }
        FUN_00072964(param_1,1);
        if (param_1[2] != 0) {
          return;
        }
        pcVar6 = (char *)*param_1;
        while( true ) {
          pcVar11 = pcVar6 + 1;
          cVar15 = *pcVar6;
          uVar10 = ~(0x800013U >> (uint)(byte)(cVar15 - 9)) & 1;
          if (0x17 < (byte)(cVar15 - 9)) {
            uVar10 = 1;
          }
          if (uVar10 != 0) break;
          do {
          } while (cVar15 == '\0');
          *param_1 = pcVar11;
          pcVar6 = pcVar11;
        }
        if (cVar15 != ')') goto LAB_00072ffa;
        iVar7 = 0;
        uVar16 = 0;
        puVar17 = (undefined1 *)0x0;
        cVar15 = '\0';
        bVar1 = true;
        *param_1 = pcVar11;
        goto LAB_00072d6c;
      }
      if (*(char *)*param_1 != '*') goto LAB_00072e70;
      goto switchD_00072e78_caseD_62;
    }
    if (*(char *)*param_1 != '*') goto LAB_00072c4a;
LAB_00072c68:
    cVar15 = '\x04';
    puVar3 = (undefined1 *)0x0;
    goto LAB_00072c6c;
  }
  if (cVar15 == '*') goto LAB_00072c68;
LAB_00072c4a:
  puVar3 = (undefined1 *)xmlXPathParseNCName(param_1);
  if (puVar3 == (undefined1 *)0x0) {
    if (*(char *)*param_1 != '@') goto LAB_00072c68;
    *param_1 = (char *)*param_1 + 1;
    cVar15 = '\x03';
    goto LAB_00072c6c;
  }
LAB_00072e70:
  switch(*puVar3) {
  case 0x61:
    iVar7 = xmlStrEqual(puVar3,"ancestor");
    iVar5 = xmlStrEqual(puVar3,"ancestor-or-self");
    if (iVar5 == 0) {
      iVar5 = xmlStrEqual(puVar3,"attribute");
      if (iVar5 == 0) {
        if (iVar7 != 0) {
          cVar15 = '\x01';
          break;
        }
        goto switchD_00072e78_caseD_62;
      }
    }
    else {
      cVar15 = '\x02';
      iVar7 = xmlStrEqual(puVar3,"attribute");
      if (iVar7 == 0) break;
    }
    cVar15 = '\x03';
    break;
  default:
    goto switchD_00072e78_caseD_62;
  case 99:
    cVar15 = '\x04';
    iVar7 = xmlStrEqual(puVar3,"child");
    if (iVar7 == 0) goto LAB_00072c6c;
    break;
  case 100:
    iVar7 = xmlStrEqual(puVar3,"descendant");
    if (iVar7 == 0) {
      iVar7 = xmlStrEqual(puVar3,"descendant-or-self");
      if (iVar7 == 0) goto switchD_00072e78_caseD_62;
    }
    else {
      cVar15 = '\x05';
      iVar7 = xmlStrEqual(puVar3,"descendant-or-self");
      if (iVar7 == 0) break;
    }
    cVar15 = '\x06';
    break;
  case 0x66:
    iVar7 = xmlStrEqual(puVar3,"following");
    if (iVar7 == 0) {
      iVar7 = xmlStrEqual(puVar3,"following-sibling");
      if (iVar7 == 0) goto switchD_00072e78_caseD_62;
    }
    else {
      cVar15 = '\a';
      iVar7 = xmlStrEqual(puVar3,"following-sibling");
      if (iVar7 == 0) break;
    }
    cVar15 = '\b';
    break;
  case 0x6e:
    iVar7 = xmlStrEqual(puVar3,"namespace");
    if (iVar7 != 0) {
      cVar15 = '\t';
      break;
    }
    goto switchD_00072e78_caseD_62;
  case 0x70:
    iVar7 = xmlStrEqual(puVar3,"parent");
    if (iVar7 == 0) {
      cVar15 = '\0';
    }
    else {
      cVar15 = '\n';
    }
    iVar7 = xmlStrEqual(puVar3,"preceding");
    if (iVar7 == 0) {
      iVar7 = xmlStrEqual(puVar3,"preceding-sibling");
      if (iVar7 == 0) {
        if (cVar15 != '\0') break;
        goto switchD_00072e78_caseD_62;
      }
    }
    else {
      cVar15 = '\v';
      iVar7 = xmlStrEqual(puVar3,"preceding-sibling");
      if (iVar7 == 0) break;
    }
    cVar15 = '\f';
    break;
  case 0x73:
    iVar7 = xmlStrEqual(puVar3,"self");
    if (iVar7 != 0) {
      cVar15 = '\r';
      break;
    }
    goto switchD_00072e78_caseD_62;
  }
  pcVar6 = (char *)*param_1;
  while( true ) {
    cVar12 = *pcVar6;
    uVar10 = ~(0x800013U >> (uint)(byte)(cVar12 - 9)) & 1;
    if (0x17 < (byte)(cVar12 - 9)) {
      uVar10 = 1;
    }
    if (uVar10 != 0) break;
    do {
    } while (cVar12 == '\0');
    *param_1 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if ((cVar12 == ':') && (pcVar6[1] == ':')) {
    *param_1 = pcVar6 + 2;
    (*xmlFree)(puVar3);
    puVar3 = (undefined1 *)0x0;
  }
  else {
switchD_00072e78_caseD_62:
    cVar15 = '\x04';
  }
LAB_00072c6c:
  if (param_1[2] != 0) {
    (*xmlFree)(puVar3);
    return;
  }
  pcVar6 = (char *)*param_1;
  while( true ) {
    cVar12 = *pcVar6;
    pcVar11 = pcVar6 + 1;
    bVar2 = cVar12 - 9;
    uVar19 = (uint)bVar2;
    uVar10 = ~(0x800013U >> uVar19) & 1;
    if (uVar19 < 0x18) {
      uVar14 = uVar10;
    }
    else {
      uVar14 = 1;
    }
    if (uVar14 != 0) break;
    do {
    } while (cVar12 == '\0');
    *param_1 = pcVar11;
    pcVar6 = pcVar11;
  }
  bVar1 = false;
  puVar4 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    if (cVar12 == '*') {
      *param_1 = pcVar11;
      uVar16 = 3;
      uVar18 = 0xffffffff;
      iVar7 = 0;
      puVar17 = puVar3;
      goto LAB_00072d6c;
    }
    puVar4 = (undefined1 *)xmlXPathParseNCName(param_1);
    if (puVar4 == (undefined1 *)0x0) goto LAB_00072ffa;
    cVar12 = *(char *)*param_1;
    bVar2 = cVar12 - 9;
    uVar19 = (uint)bVar2;
    uVar10 = ~(0x800013U >> uVar19) & 1;
    pcVar6 = (char *)*param_1;
  }
  pcVar11 = pcVar6;
  if (uVar19 < 0x18) {
    uVar14 = uVar10;
  }
  while( true ) {
    uVar10 = ~(0x800013U >> (uint)bVar2) & 1;
    if (0x17 < bVar2) {
      uVar10 = 1;
    }
    if (uVar10 != 0) break;
    do {
    } while (cVar12 == '\0');
    pcVar11 = pcVar11 + 1;
    *param_1 = pcVar11;
    cVar12 = *pcVar11;
    bVar2 = cVar12 - 9;
  }
  puVar3 = puVar4;
  if (cVar12 != '(') {
    if (cVar12 != ':') {
      uVar14 = 0;
    }
    uVar16 = 5;
    uVar18 = 0xffffffff;
    iVar7 = 0;
    puVar17 = (undefined1 *)0x0;
    if (uVar14 != 0) {
      *param_1 = pcVar11 + 1;
      if (pcVar11[1] == '*') {
        uVar16 = 3;
        puVar3 = (undefined1 *)0x0;
        *param_1 = pcVar11 + 2;
      }
      else {
        uVar16 = 5;
        puVar3 = (undefined1 *)xmlXPathParseNCName(param_1);
        if (puVar3 == (undefined1 *)0x0) {
          xmlXPathErr(param_1,7);
          uVar16 = 5;
        }
      }
      iVar7 = param_1[3];
      puVar17 = puVar4;
      if (iVar7 == 0) {
        pcVar11 = (char *)*param_1;
        uVar18 = 0xffffffff;
        iVar7 = 0;
      }
      else if ((*(uint *)(iVar7 + 0xc4) & 1) == 0) {
        pcVar11 = (char *)*param_1;
        uVar18 = 0xffffffff;
        iVar7 = 0;
        bVar1 = false;
      }
      else {
        iVar7 = xmlXPathNsLookup(iVar7,puVar4);
        if (iVar7 == 0) {
          xmlXPathErr(param_1,0x13);
          pcVar11 = (char *)*param_1;
          uVar18 = 0xffffffff;
          iVar7 = 0;
        }
        else {
          pcVar11 = (char *)*param_1;
          iVar7 = 0;
          uVar18 = 0xffffffff;
        }
      }
    }
    goto LAB_00072d6c;
  }
  *param_1 = pcVar11 + 1;
  iVar7 = xmlStrEqual(puVar4,"comment");
  if (iVar7 == 0) {
    iVar5 = xmlStrEqual(puVar4,"node");
    iVar7 = 0;
    if (iVar5 == 0) {
      iVar7 = 7;
      iVar5 = xmlStrEqual(puVar4,"processing-instruction");
      if (iVar5 == 0) {
        iVar7 = 3;
        iVar5 = xmlStrEqual(puVar4,"text");
        if (iVar5 == 0) {
          (*xmlFree)(puVar4);
LAB_00072ffa:
          xmlXPathErr(param_1,7);
          return;
        }
      }
    }
  }
  else {
    iVar7 = 8;
  }
  pcVar11 = (char *)*param_1;
  while( true ) {
    cVar12 = *pcVar11;
    uVar10 = ~(0x800013U >> (uint)(byte)(cVar12 - 9)) & 1;
    if (0x17 < (byte)(cVar12 - 9)) {
      uVar10 = 1;
    }
    if (uVar10 != 0) break;
    do {
    } while (cVar12 == '\0');
    *param_1 = pcVar11 + 1;
    pcVar11 = pcVar11 + 1;
  }
  if (iVar7 == 7) {
    (*xmlFree)(puVar4);
    pcVar11 = (char *)*param_1;
    cVar12 = *pcVar11;
    if (cVar12 == ')') {
      uVar16 = 1;
      puVar3 = (undefined1 *)0x0;
    }
    else {
      if (cVar12 == '\"') {
        *param_1 = pcVar11 + 1;
        pbVar8 = (byte *)(pcVar11 + 1);
        do {
          uVar10 = (uint)*pbVar8;
          do {
            if (1 < uVar10 - 9 && (uVar10 < 0x20 && uVar10 != 0xd)) goto LAB_0007339a;
            if (uVar10 == 0x22) goto LAB_00073316;
          } while (uVar10 == 0);
          *param_1 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      if (cVar12 == '\'') {
        *param_1 = pcVar11 + 1;
        pbVar8 = (byte *)(pcVar11 + 1);
        do {
          uVar10 = (uint)*pbVar8;
          bVar13 = uVar10 == 0xd || 0x1f < uVar10;
          if (uVar10 - 9 < 2) {
            bVar13 = true;
          }
          do {
            if (!bVar13) goto LAB_0007339a;
            if (uVar10 == 0x27) goto LAB_00073316;
          } while (uVar10 == 0);
          *param_1 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      xmlXPathErr(param_1,3);
      puVar4 = (undefined1 *)0x0;
      pcVar11 = (char *)*param_1;
LAB_0007332a:
      if (param_1[2] != 0) {
        puVar3 = (undefined1 *)0x0;
        uVar16 = 1;
        uVar18 = 0xffffffff;
        puVar17 = (undefined1 *)0x0;
        goto LAB_00072d6c;
      }
      while( true ) {
        cVar12 = *pcVar11;
        uVar10 = ~(0x800013U >> (uint)(byte)(cVar12 - 9)) & 1;
        if (0x17 < (byte)(cVar12 - 9)) {
          uVar10 = 1;
        }
        if (uVar10 != 0) break;
        do {
        } while (cVar12 == '\0');
        *param_1 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar16 = 2;
      puVar3 = puVar4;
      if (cVar12 != ')') {
        if (puVar4 != (undefined1 *)0x0) goto LAB_0007322e;
        goto LAB_00073236;
      }
    }
  }
  else {
    if (cVar12 != ')') {
      uVar16 = 1;
LAB_0007322e:
      (*xmlFree)(puVar4);
LAB_00073236:
      xmlXPathErr(param_1,8);
      puVar3 = (undefined1 *)0x0;
      pcVar11 = (char *)*param_1;
      uVar18 = 0xffffffff;
      puVar17 = (undefined1 *)0x0;
      goto LAB_00072d6c;
    }
    uVar16 = 1;
  }
  pcVar11 = pcVar11 + 1;
  uVar18 = 0xffffffff;
  *param_1 = pcVar11;
  puVar17 = (undefined1 *)0x0;
LAB_00072d6c:
  iVar5 = param_1[8];
  uVar9 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
  while( true ) {
    cVar12 = *pcVar11;
    uVar10 = ~(0x800013U >> (uint)(byte)(cVar12 - 9)) & 1;
    if (0x17 < (byte)(cVar12 - 9)) {
      uVar10 = 1;
    }
    if (uVar10 != 0) break;
    do {
    } while (cVar12 == '\0');
    *param_1 = pcVar11 + 1;
    pcVar11 = pcVar11 + 1;
  }
  if (cVar12 == '[') {
    do {
      FUN_00072adc(param_1,0);
    } while (*(char *)*param_1 == '[');
    iVar5 = param_1[8];
  }
  if (bVar1) {
    FUN_000674e8(iVar5,uVar18,uVar9,0x13,0,0,0,0,0);
  }
  else {
    FUN_000674e8(iVar5,uVar9,*(undefined4 *)(iVar5 + 0xc),0xb,cVar15,uVar16,iVar7,puVar17,puVar3);
  }
  return;
LAB_0007339a:
  puVar4 = (undefined1 *)0x0;
  xmlXPathErr(param_1,2);
  pcVar11 = (char *)*param_1;
  goto LAB_0007332a;
LAB_00073316:
  puVar4 = (undefined1 *)xmlStrndup(pcVar11 + 1,(int)pbVar8 - (int)(pcVar11 + 1));
  pcVar11 = (char *)*param_1;
  if (*pcVar11 != '\0') {
    pcVar11 = pcVar11 + 1;
    *param_1 = pcVar11;
  }
  goto LAB_0007332a;
}
