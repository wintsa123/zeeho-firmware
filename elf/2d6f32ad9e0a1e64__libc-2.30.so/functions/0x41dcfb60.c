// 功能：实现 memchr：处理相关业务逻辑；调用 undefined1、VectorCompareEqual、SUB168、VectorPairwiseAdd、CARRY4，操作全局量 LAB_41dcfbe0、LAB_41dcfc32，根据条件分支处理，包含循环遍历。
// 名称：memchr
// 地址：0x41dcfb60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memchr(void *__s,int __c,size_t __n)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined1 (*pauVar13) [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulonglong uVar20;

  if (__n < 8) {
    do {
      pbVar8 = __s;
      bVar11 = __n == 0;
      __n = __n - 1;
      if (bVar11) {
        return (void *)0x0;
      }
      __s = pbVar8 + 1;
    } while ((uint)*pbVar8 != (__c & 0xffU));
    return pbVar8;
  }
  uVar3 = CONCAT11((char)__c,(char)__c);
  uVar4 = CONCAT22(uVar3,uVar3);
  uVar14 = CONCAT44(uVar4,uVar4);
  auVar1._8_8_ = uVar14;
  auVar1._0_8_ = uVar14;
  pauVar9 = (undefined1 (*) [16])((uint)__s & 0xffffffe0);
  uVar10 = (uint)__s & 0x1f;
  if (uVar10 == 0) {
LAB_41dcfbe0:
    do {
      auVar16 = *pauVar9;
      pauVar13 = pauVar9 + 1;
      pauVar9 = pauVar9 + 2;
      bVar12 = 0x1f < __n;
      __n = __n - 0x20;
      bVar11 = __n == 0;
      auVar16 = VectorCompareEqual(auVar16,auVar1,1);
      auVar19 = VectorCompareEqual(*pauVar13,auVar1,1);
      if (!bVar12 || bVar11) break;
      uVar20 = SUB168(auVar16 | auVar19,0) | SUB168(auVar16 | auVar19,8);
      bVar11 = false;
    } while ((int)uVar20 == 0 && (int)(uVar20 >> 0x20) == 0);
    auVar15._8_8_ = 0x8040201008040201;
    auVar15._0_8_ = 0x8040201008040201;
    auVar18._8_8_ = 0x8040201008040201;
    auVar18._0_8_ = 0x8040201008040201;
    uVar14 = VectorPairwiseAdd(SUB168(auVar16 & auVar15,0),SUB168(auVar16 & auVar15,8),1);
    uVar17 = VectorPairwiseAdd(SUB168(auVar19 & auVar18,0),SUB168(auVar19 & auVar18,8),1);
    uVar14 = VectorPairwiseAdd(uVar14,uVar17,1);
    uVar14 = VectorPairwiseAdd(uVar14,uVar14,1);
    uVar10 = (uint)uVar14;
    if (uVar10 == 0) {
      return (void *)0x0;
    }
    if (bVar12 && !bVar11) goto LAB_41dcfc32;
  }
  else {
    auVar16 = *pauVar9;
    pauVar13 = pauVar9 + 1;
    pauVar9 = pauVar9 + 2;
    bVar11 = CARRY4(__n,uVar10 - 0x20);
    __n = __n + (uVar10 - 0x20);
    auVar15 = VectorCompareEqual(auVar16,auVar1,1);
    auVar18 = VectorCompareEqual(*pauVar13,auVar1,1);
    auVar16._8_8_ = 0x8040201008040201;
    auVar16._0_8_ = 0x8040201008040201;
    auVar19._8_8_ = 0x8040201008040201;
    auVar19._0_8_ = 0x8040201008040201;
    uVar14 = VectorPairwiseAdd(SUB168(auVar15 & auVar16,0),SUB168(auVar15 & auVar16,8),1);
    uVar17 = VectorPairwiseAdd(SUB168(auVar18 & auVar19,0),SUB168(auVar18 & auVar19,8),1);
    uVar14 = VectorPairwiseAdd(uVar14,uVar17,1);
    uVar14 = VectorPairwiseAdd(uVar14,uVar14,1);
    uVar10 = ((uint)uVar14 >> uVar10) << uVar10;
    if (bVar11 && __n != 0) {
      if (uVar10 != 0) goto LAB_41dcfc32;
      goto LAB_41dcfbe0;
    }
  }
  uVar10 = (uVar10 << (-__n & 0xff)) >> (-__n & 0xff);
  if (uVar10 == 0) {
    pauVar9 = (undefined1 (*) [16])0x0;
  }
LAB_41dcfc32:
  bVar5 = (byte)uVar10;
  bVar6 = (byte)(uVar10 >> 8);
  bVar7 = (byte)(uVar10 >> 0x10);
  bVar2 = (byte)(uVar10 >> 0x18);
  return pauVar9[-2] +
         LZCOUNT((uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                 bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                              | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                                 bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1
                              | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1) << 1 |
                                 bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 | bVar7 >> 5 & 1) << 1
                              | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 8 |
                 (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
}
