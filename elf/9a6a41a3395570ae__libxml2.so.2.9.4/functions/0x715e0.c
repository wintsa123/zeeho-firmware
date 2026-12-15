// 功能：实现 xmlXPathParseName：解析输入并执行相应处理流程；调用 xmlStrndup、xmlXPathErr、FUN_000686e4、xmlCharInRange、xmlCopyChar，操作全局量 LAB_00068856、LAB_000688f0，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathParseName
// 地址：0x715e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlXPathParseName(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  size_t __n;
  size_t sVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  int iStack_98;
  undefined1 auStack_94 [124];
  undefined4 uStack_18;

  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  pbVar4 = (byte *)*param_1;
  if (pbVar4 == (byte *)0x0) {
    return (void *)0x0;
  }
  uVar7 = (uint)*pbVar4;
  uVar6 = (uVar7 & 0xffffffdf) - 0x41;
  if (uVar6 < 0x1a || (uVar7 == 0x3a || uVar7 == 0x5f)) {
    pbVar1 = pbVar4 + 1;
    do {
      do {
        pbVar10 = pbVar1;
        uVar8 = (uint)*pbVar10;
        uVar7 = uVar8 - 0x30;
        uVar6 = (uVar8 & 0xffffffdf) - 0x41;
        pbVar1 = pbVar10 + 1;
      } while (uVar6 < 0x1a);
      bVar13 = 0x5e < uVar8;
      bVar11 = uVar8 == 0x5f;
      if (!bVar11) {
        bVar13 = 9 < uVar7;
      }
      bVar12 = uVar7 == 10;
      if (!bVar13 || (bVar11 || bVar12)) {
        uVar7 = 1;
      }
      if (bVar13 && (!bVar11 && !bVar12)) {
        uVar7 = 0;
      }
      if (uVar8 - 0x2d < 2) {
        uVar7 = uVar7 | 1;
      }
    } while (uVar7 != 0);
    if ('\0' < (char)*pbVar10) {
      uStack_18 = param_4;
      if ((uint)((int)pbVar10 - (int)pbVar4) < 0xc351) {
        pvVar5 = (void *)xmlStrndup();
        *param_1 = (int)pbVar10;
        return pvVar5;
      }
      *param_1 = (int)pbVar10;
      xmlXPathErr(param_1,7);
      return (void *)0x0;
    }
  }
  uVar6 = FUN_000686e4(param_1,&iStack_98,uVar6,param_4);
  uVar7 = uVar6 - 0x20;
  if ((uVar7 & 0xffffffdf) == 0) {
    return (void *)0x0;
  }
  if ((uVar6 - 0x5b & 0xfffffffd) == 0) {
    return (void *)0x0;
  }
  if (uVar6 - 0x2a < 0x15) {
    if ((int)((0x100021U >> (uVar6 - 0x2a & 0xff)) << 0x1f) < 0) {
      return (void *)0x0;
    }
  }
  else if (0xff < (int)uVar6) {
    iVar2 = xmlCharInRange(uVar6,xmlIsBaseCharGroup);
    if (iVar2 == 0) {
      bVar13 = 0x3006 < uVar6;
      if (uVar6 != 0x3007) {
        bVar13 = 0x51a4 < uVar6 - 0x4e00;
      }
      if ((bVar13 && (uVar6 != 0x3007 && uVar6 - 0x4e00 != 0x51a5)) && (8 < uVar6 - 0x3021)) {
        return (void *)0x0;
      }
    }
    goto LAB_00068856;
  }
  if ((((0x19 < (uVar6 & 0xffffffdf) - 0x41) && (0x16 < uVar6 - 0xc0)) &&
      ((int)uVar6 < 0xf8 && 0x1e < uVar6 - 0xd8)) && (uVar6 != 0x5f)) {
    if (uVar6 != 0x3a) {
      return (void *)0x0;
    }
    uVar6 = 0x3a;
    uVar7 = 0x1a;
  }
LAB_00068856:
  __n = 0;
  if (uVar7 < 0x1f) goto LAB_000688f0;
  do {
    if ((int)uVar6 < 0x100) goto LAB_000688f8;
    iVar2 = xmlCharInRange(uVar6,xmlIsBaseCharGroup);
    sVar9 = __n;
    if (iVar2 == 0) {
      bVar13 = 0x3006 < uVar6;
      if (uVar6 != 0x3007) {
        bVar13 = 0x51a4 < uVar6 - 0x4e00;
      }
      if (((bVar13 && (uVar6 != 0x3007 && uVar6 - 0x4e00 != 0x51a5)) && (8 < uVar6 - 0x3021)) &&
         ((iVar2 = xmlCharInRange(uVar6,xmlIsDigitGroup), iVar2 == 0 &&
          ((iVar2 = xmlCharInRange(uVar6,xmlIsCombiningGroup), iVar2 == 0 &&
           (iVar2 = xmlCharInRange(uVar6,xmlIsExtenderGroup), iVar2 == 0)))))) {
LAB_00068954:
        if (__n == 0) {
          return (void *)0x0;
        }
        pvVar5 = (void *)xmlStrndup(auStack_94,__n);
        return pvVar5;
      }
    }
    while( true ) {
      if (iStack_98 == 1) {
        __n = sVar9 + 1;
        auStack_94[sVar9] = (char)uVar6;
      }
      else {
        iVar2 = xmlCopyChar(iStack_98,auStack_94 + sVar9,uVar6);
        __n = sVar9 + iVar2;
      }
      *param_1 = iStack_98 + *param_1;
      uVar6 = FUN_000686e4(param_1,&iStack_98);
      if (99 < (int)__n) {
        iVar2 = __n << 1;
        if (50000 < (int)__n) goto LAB_00068b64;
        pvVar5 = (void *)(*xmlMallocAtomic)(iVar2);
        if (pvVar5 == (void *)0x0) goto LAB_00068b70;
        memcpy(pvVar5,auStack_94,__n);
        goto LAB_00068ace;
      }
      uVar7 = uVar6 - 0x20;
      if (0x1e < uVar7) break;
LAB_000688f0:
      if ((int)((0x40008001U >> (uVar7 & 0xff)) << 0x1f) < 0) goto LAB_00068954;
LAB_000688f8:
      sVar9 = __n;
      if ((((0x19 < (uVar6 & 0xffffffdf) - 0x41) && (0x16 < uVar6 - 0xc0)) &&
          (0x1e < uVar6 - 0xd8 && (int)uVar6 < 0xf8)) && (9 < uVar6 - 0x30)) {
        bVar13 = 0x5e < uVar6;
        if (uVar6 != 0x5f) {
          bVar13 = uVar6 != 0x2d;
        }
        if (((bVar13 && (uVar6 != 0x5f && uVar6 != 0x2e)) && (uVar6 != 0x3a)) && (uVar6 != 0xb7))
        goto LAB_00068954;
      }
    }
  } while( true );
LAB_00068ace:
  if ((int)uVar6 < 0x100) {
    if ((((0x19 < (uVar6 & 0xffffffdf) - 0x41) && (0x16 < uVar6 - 0xc0)) &&
        (0x1e < uVar6 - 0xd8 && (int)uVar6 < 0xf8)) && (9 < uVar6 - 0x30)) {
      bVar13 = 0x5e < uVar6;
      if (uVar6 != 0x5f) {
        bVar13 = uVar6 != 0x2d;
      }
      if (((bVar13 && (uVar6 != 0x5f && uVar6 != 0x2e)) && (uVar6 != 0x3a)) && (uVar6 != 0xb7))
      goto LAB_00068b5e;
    }
  }
  else {
    iVar3 = xmlCharInRange(uVar6,xmlIsBaseCharGroup);
    if (iVar3 == 0) {
      bVar13 = 0x3006 < uVar6;
      if (uVar6 != 0x3007) {
        bVar13 = 0x51a4 < uVar6 - 0x4e00;
      }
      if (((bVar13 && (uVar6 != 0x3007 && uVar6 - 0x4e00 != 0x51a5)) && (8 < uVar6 - 0x3021)) &&
         ((iVar3 = xmlCharInRange(uVar6,xmlIsDigitGroup), iVar3 == 0 &&
          ((iVar3 = xmlCharInRange(uVar6,xmlIsCombiningGroup), iVar3 == 0 &&
           (iVar3 = xmlCharInRange(uVar6,xmlIsExtenderGroup), iVar3 == 0)))))) {
LAB_00068b5e:
        *(undefined1 *)((int)pvVar5 + __n) = 0;
        return pvVar5;
      }
    }
  }
  if (iVar2 <= (int)(__n + 9)) {
    if (50000 < iVar2) {
LAB_00068b64:
      xmlXPathErr(param_1,7);
      return (void *)0x0;
    }
    iVar2 = iVar2 << 1;
    pvVar5 = (void *)(*xmlRealloc)(pvVar5,iVar2);
    if (pvVar5 == (void *)0x0) {
LAB_00068b70:
      xmlXPathErr(param_1,0xf);
      return (void *)0x0;
    }
  }
  if (iStack_98 == 1) {
    *(char *)((int)pvVar5 + __n) = (char)uVar6;
    __n = __n + 1;
  }
  else {
    iVar3 = xmlCopyChar(iStack_98,(int)pvVar5 + __n,uVar6);
    __n = __n + iVar3;
  }
  *param_1 = *param_1 + iStack_98;
  uVar6 = FUN_000686e4(param_1,&iStack_98);
  goto LAB_00068ace;
}
