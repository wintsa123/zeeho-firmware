// 功能：实现 xmlXPathParseName：解析输入并执行相应处理流程；调用 block、xmlStrndup、FUN_0005a5cc、xmlCharInRange、xmlCopyChar，操作全局量 LAB_0005a734、LAB_0005a966，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathParseName
// 地址：0x5e552
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005a802) */

void * xmlXPathParseName(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  size_t sVar8;
  size_t __n;
  int iVar9;
  int iStack_98;
  undefined1 auStack_94 [120];

  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return (void *)0x0;
  }
  uVar7 = (uint)*pbVar2;
  pbVar5 = (byte *)((uVar7 & 0xffffffdf) - 0x41);
  if (((pbVar5 < (byte *)0x1a) || (uVar7 == 0x5f)) || (uVar7 == 0x3a)) {
    pbVar5 = pbVar2 + 1;
    do {
      do {
        pbVar6 = pbVar5;
        pbVar5 = pbVar6 + 1;
        uVar7 = (uint)*pbVar6;
      } while ((uVar7 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar7 - 0x30 < 0xb) || (uVar7 == 0x5f)) || (uVar7 - 0x2d < 2));
    if ('\0' < (char)*pbVar6) {
      pvVar3 = (void *)xmlStrndup(pbVar2,(int)pbVar6 - (int)pbVar2);
      *param_1 = (int)pbVar6;
      return pvVar3;
    }
  }
  uVar7 = FUN_0005a5cc(param_1,&iStack_98,pbVar5,param_4);
  if ((uVar7 - 0x20 < 0x1f) && ((int)((0x40008401U >> (uVar7 - 0x20 & 0xff)) << 0x1f) < 0)) {
    return (void *)0x0;
  }
  if (uVar7 - 0x40 < 0x1e) {
    if ((int)((0x28000001U >> (uVar7 - 0x40 & 0xff)) << 0x1f) < 0) {
      return (void *)0x0;
    }
  }
  else if (0xff < (int)uVar7) {
    iVar9 = xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup);
    if (((iVar9 == 0) && (0x51a5 < uVar7 - 0x4e00)) && ((uVar7 != 0x3007 && (8 < uVar7 - 0x3021))))
    {
      return (void *)0x0;
    }
    goto LAB_0005a734;
  }
  if (((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) && (0x1e < uVar7 - 0xd8)) &&
      (((int)uVar7 < 0xf8 && (uVar7 != 0x5f)))) && (uVar7 != 0x3a)) {
    return (void *)0x0;
  }
LAB_0005a734:
  sVar8 = 0;
  do {
    if ((uVar7 == 0x3e) || (uVar7 == 0x2f)) break;
    if ((int)uVar7 < 0x100) {
      if ((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && ((0x16 < uVar7 - 0xc0 && (0x1e < uVar7 - 0xd8)))
           ) && ((int)uVar7 < 0xf8)) &&
         ((((9 < uVar7 - 0x30 && (1 < uVar7 - 0x2d)) && (uVar7 != 0x5f)) && (uVar7 != 0x3a)))) {
        if (0xff < (int)uVar7) goto LAB_0005a966;
        if (uVar7 != 0xb7) break;
      }
    }
    else {
      iVar9 = xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup);
      if ((((iVar9 == 0) && (0x51a5 < uVar7 - 0x4e00)) && (uVar7 != 0x3007)) &&
         ((8 < uVar7 - 0x3021 &&
          (iVar9 = xmlCharInRange(uVar7,xmlIsDigitGroup,0x240,xmlIsDigitGroup,xmlIsDigitGroup),
          iVar9 == 0)))) {
LAB_0005a966:
        iVar9 = xmlCharInRange(uVar7,xmlIsCombiningGroup,0x224,xmlIsCombiningGroup,
                               xmlIsCombiningGroup);
        if ((iVar9 == 0) &&
           (iVar9 = xmlCharInRange(uVar7,xmlIsExtenderGroup,0x21c,xmlIsExtenderGroup,
                                   xmlIsExtenderGroup), iVar9 == 0)) break;
      }
    }
    if (iStack_98 == 1) {
      __n = sVar8 + 1;
      auStack_94[sVar8] = (char)uVar7;
    }
    else {
      iVar9 = xmlCopyChar(iStack_98,auStack_94 + sVar8,uVar7);
      __n = sVar8 + iVar9;
    }
    *param_1 = *param_1 + iStack_98;
    uVar7 = FUN_0005a5cc(param_1,&iStack_98);
    if (99 < (int)__n) {
      iVar9 = __n << 1;
      pvVar3 = (void *)(*xmlMallocAtomic)(iVar9);
      if (pvVar3 == (void *)0x0) goto LAB_0005a7b6;
      memcpy(pvVar3,auStack_94,__n);
      goto LAB_0005a81a;
    }
    sVar8 = __n;
  } while (uVar7 != 0x20);
  if (sVar8 == 0) {
    return (void *)0x0;
  }
  pvVar3 = (void *)xmlStrndup(auStack_94,sVar8);
  return pvVar3;
LAB_0005a81a:
  if ((int)uVar7 < 0x100) {
    if ((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) &&
        ((0x1e < uVar7 - 0xd8 && (((int)uVar7 < 0xf8 && (9 < uVar7 - 0x30)))))) &&
       ((1 < uVar7 - 0x2d && (((uVar7 != 0x5f && (uVar7 != 0x3a)) && (uVar7 != 0xb7)))))) {
LAB_0005a9c2:
      *(undefined1 *)((int)pvVar3 + __n) = 0;
      return pvVar3;
    }
  }
  else {
    iVar1 = xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup);
    if ((((iVar1 == 0) && (0x51a5 < uVar7 - 0x4e00)) &&
        ((uVar7 != 0x3007 &&
         (((8 < uVar7 - 0x3021 &&
           (iVar1 = xmlCharInRange(uVar7,xmlIsDigitGroup,0x240,xmlIsDigitGroup,xmlIsDigitGroup),
           iVar1 == 0)) &&
          (iVar1 = xmlCharInRange(uVar7,xmlIsCombiningGroup,0x224,xmlIsCombiningGroup,
                                  xmlIsCombiningGroup), iVar1 == 0)))))) &&
       (iVar1 = xmlCharInRange(uVar7,xmlIsExtenderGroup,0x21c,xmlIsExtenderGroup,xmlIsExtenderGroup)
       , iVar1 == 0)) goto LAB_0005a9c2;
  }
  if (iVar9 <= (int)(__n + 9)) {
    iVar9 = iVar9 << 1;
    pvVar3 = (void *)(*xmlRealloc)(pvVar3,iVar9);
    if (pvVar3 == (void *)0x0) {
LAB_0005a7b6:
      xmlXPathErr(param_1,0xf);
      return (void *)0x0;
    }
  }
  puVar4 = (undefined1 *)((int)pvVar3 + __n);
  if (iStack_98 == 1) {
    __n = __n + 1;
    *puVar4 = (char)uVar7;
  }
  else {
    iVar1 = xmlCopyChar(iStack_98,puVar4,uVar7);
    __n = __n + iVar1;
  }
  *param_1 = *param_1 + iStack_98;
  uVar7 = FUN_0005a5cc(param_1,&iStack_98);
  goto LAB_0005a81a;
}
