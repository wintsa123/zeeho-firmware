// 功能：实现 havege_create：初始化、分配或创建对象并建立所需关联；调用 calloc、havege_tune、strtol、havege_test、malloc，使用字符串 "generic"，并访问全局量 LAB_00011110_1，按多分支选择处理路径。
// 名称：havege_create
// 地址：0x1143c
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * havege_create(size_t *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  size_t __size;
  byte *pbVar17;
  byte *__nptr;
  uint uVar18;
  int iVar19;
  char cVar20;
  uint uVar21;
  size_t sVar22;
  bool bVar23;

  sVar11 = param_1[5];
  __size = *param_1;
  if (sVar11 == 0) {
    sVar11 = 1;
  }
  if (__size == 0) {
    __size = 0x1000;
  }
  puVar2 = calloc(0x6d0,1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined1 *)param_1[7];
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = &LAB_00011110_1;
  }
  sVar12 = param_1[6];
  puVar15 = puVar2 + 0x17;
  puVar2[5] = puVar7;
  puVar2[6] = sVar12;
  havege_tune(puVar15,param_1);
  sVar22 = param_1[1];
  puVar2[0xb] = puVar15;
  sVar12 = param_1[4];
  pbVar17 = (byte *)param_1[0xb];
  puVar2[3] = puVar15 + puVar2[0x74] * 0xd + 0xf1;
  sVar13 = param_1[8];
  if (sVar22 == 0) {
    sVar22 = 0x20000;
  }
  puVar2[4] = puVar15 + puVar2[0x75] * 0xd + 0xf1;
  puVar2[0x15] = sVar11;
  puVar2[0x13] = __size;
  puVar2[2] = puVar15 + puVar2[0x73] * 0x12 + 0x61;
  puVar2[0x12] = sVar22;
  puVar2[1] = "generic";
  puVar2[7] = sVar13;
  puVar2[0xc] = 0;
  puVar2[0xd] = sVar12;
  if (pbVar17 == (byte *)0x0) {
    bVar10 = 0x74;
    pbVar17 = &UNK_00024af8;
    __nptr = &UNK_00024af9;
  }
  else {
    __nptr = pbVar17 + 1;
    bVar10 = *pbVar17;
    if (bVar10 == 0) goto LAB_00011606;
  }
  uVar18 = 0;
  uVar21 = 0;
  iVar19 = 0;
  do {
    switch(bVar10) {
    case 0x41:
    case 0x61:
      if (iVar19 == 0) goto switchD_00011502_caseD_44;
      uVar4 = strtol((char *)__nptr,(char **)0x0,10);
      uVar16 = uVar4 - 1;
      if (uVar16 < 8) {
        __nptr = pbVar17 + 2;
        uVar4 = 1 << (uVar4 & 0xff);
      }
      bVar10 = *__nptr;
      if (uVar16 < 8) {
        uVar9 = uVar4 | 0x400;
      }
      else {
        uVar9 = 0x400;
      }
      if (7 < uVar16) {
        uVar4 = 0;
      }
      if ((bVar10 & 0xdf) == 0x57) {
        uVar9 = uVar4 | 0x600;
        bVar10 = __nptr[1];
        __nptr = __nptr + 1;
      }
      if (iVar19 == 0x74) {
        uVar21 = uVar21 | uVar9;
      }
      else {
LAB_000116dc:
        uVar18 = uVar18 | uVar9;
      }
      break;
    case 0x42:
    case 0x62:
      if (iVar19 == 0) goto switchD_00011502_caseD_44;
      if ((pbVar17[1] & 0xdf) == 0x57) {
        __nptr = pbVar17 + 2;
        uVar9 = 0x3000;
      }
      else {
        uVar9 = 0x2000;
      }
      if (iVar19 != 0x74) {
        bVar10 = *__nptr;
        goto LAB_000116dc;
      }
      uVar21 = uVar21 | uVar9;
      bVar10 = *__nptr;
      break;
    case 0x43:
    case 99:
      bVar10 = *__nptr;
      uVar18 = 0;
      iVar19 = 99;
      break;
    default:
switchD_00011502_caseD_44:
      puVar2[0xc] = 6;
      return puVar2;
    case 0x54:
    case 0x74:
      bVar10 = *__nptr;
      uVar21 = 0;
      iVar19 = 0x74;
    }
    pbVar17 = __nptr;
    __nptr = __nptr + 1;
  } while (bVar10 != 0);
  bVar23 = (uVar21 & 0x2000) != 0;
  if (bVar23) {
    puVar2[400] = uVar21;
    puVar2[0x18e] = puVar2[0x18e] | 0x2000;
    puVar2[399] = 0x2000;
  }
  if ((uVar21 & 0x400) != 0) {
    puVar2[0x18e] = puVar2[0x18e] | 0x400;
    puVar2[(uint)bVar23 * 2 + 400] = uVar21;
    puVar2[(uint)bVar23 * 2 + 399] = 0x400;
  }
  bVar23 = (uVar18 & 0x2000) != 0;
  if (bVar23) {
    puVar2[0x194] = uVar18;
    puVar2[0x18e] = puVar2[0x18e] | 0x2000;
    puVar2[0x193] = 0x2000;
  }
  if ((uVar18 & 0x400) != 0) {
    puVar2[0x18e] = puVar2[0x18e] | 0x400;
    puVar2[(uint)bVar23 * 2 + 0x194] = uVar18;
    puVar2[(uint)bVar23 * 2 + 0x193] = 0x400;
  }
LAB_00011606:
  puVar15 = puVar2 + 0x1a4;
  puVar8 = puVar2 + 0x191;
  puVar3 = puVar2 + 0x195;
  iVar19 = 2;
  *(undefined1 *)(puVar2 + 0x1a4) = 0;
LAB_00011634:
  iVar6 = puVar8[-2];
  if (iVar6 == 0x400) goto LAB_0001167e;
  do {
    if (iVar6 == 0x2000) {
      *(undefined1 *)puVar15 = 0x42;
      if ((int)(puVar8[-1] << 0x13) < 0) {
        *(undefined1 *)((int)puVar15 + 1) = 0x77;
        puVar15 = (undefined4 *)((int)puVar15 + 2);
      }
      else {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
    }
    while( true ) {
      puVar8 = puVar8 + 2;
      *(undefined1 *)puVar15 = 0;
      if (puVar3 != puVar8) goto LAB_00011634;
      if (iVar19 == 1) {
        puVar2[10] = puVar2 + 0x18a;
        puVar2[0x18c] = &LAB_00011118_1;
        iVar19 = havege_test(puVar2 + 0x18a,param_1);
        if (iVar19 != 0) {
          puVar2[0xc] = 8;
          return puVar2;
        }
        pvVar5 = malloc(__size);
        puVar2[9] = 0;
        *puVar2 = pvVar5;
        if (pvVar5 == (void *)0x0) {
          puVar2[0xc] = 2;
          return puVar2;
        }
        havege_ndsetup(puVar2);
        return puVar2;
      }
      iVar19 = 1;
      puVar8 = puVar2 + 0x195;
      puVar3 = puVar2 + 0x199;
      iVar6 = puVar2[0x193];
      puVar15 = puVar2 + 0x1a6;
      if (iVar6 != 0x400) break;
LAB_0001167e:
      *(undefined1 *)puVar15 = 0x41;
      uVar18 = puVar8[-1];
      if ((uVar18 & 0x1ff) == 0) {
        puVar14 = (undefined4 *)((int)puVar15 + 1);
      }
      else {
        uVar18 = (uVar18 & 0x1ff) >> 1;
        if (uVar18 == 0) {
          cVar20 = '0';
        }
        else {
          cVar1 = '\0';
          do {
            cVar20 = cVar1;
            uVar18 = uVar18 >> 1;
            cVar1 = cVar20 + '\x01';
          } while (uVar18 != 0);
          cVar20 = cVar20 + '1';
        }
        *(char *)((int)puVar15 + 1) = cVar20;
        puVar14 = (undefined4 *)((int)puVar15 + 2);
        uVar18 = puVar8[-1];
      }
      puVar15 = puVar14;
      if ((uVar18 & 0x200) != 0) {
        puVar15 = (undefined4 *)((int)puVar14 + 1);
        *(undefined1 *)puVar14 = 0x77;
      }
    }
  } while( true );
}
