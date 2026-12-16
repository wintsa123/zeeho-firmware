// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、putc、crc32，操作全局量 LAB_0001049e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001044c
// 地址：0x1044c
// 组件：png-fix-itxt
// 反编译器：Ghidra 12.2

undefined4 FUN_0001044c(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  undefined4 uStack_7a14c;
  byte abStack_7a148 [8];
  byte abStack_7a140 [499996];

  iVar6 = 8;
  do {
    uVar2 = getc(stdin);
    if ((uVar2 & 0xffffff00) != 0) {
      return 0;
    }
    putc(uVar2,stdout);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pbVar8 = abStack_7a148;
LAB_0001049e:
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  *pbVar8 = (byte)uVar2;
  uVar3 = getc(stdin);
  if ((uVar3 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[1] = (byte)uVar3;
  uVar4 = getc(stdin);
  if ((uVar4 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[2] = (byte)uVar4;
  uVar5 = getc(stdin);
  if ((uVar5 & 0xffffff00) != 0) {
    return 0;
  }
  uVar3 = (((uVar2 & 0xff) * 0x100 + uVar3) * 0x100 + uVar4) * 0x100 + uVar5;
  pbVar8[3] = (byte)uVar5;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[4] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[5] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[6] = (byte)uVar2;
  uVar2 = getc(stdin);
  if ((uVar2 & 0xffffff00) != 0) {
    return 0;
  }
  pbVar8[7] = (byte)uVar2;
  if ((((pbVar8[4] == 0x69) && (pbVar8[5] == 0x54)) && (pbVar8[6] == 0x58)) &&
     ((uVar2 & 0xff) == 0x74)) {
    if (0x7a113 < uVar3) {
      return 0;
    }
    pbVar9 = abStack_7a148 + 7;
    uStack_7a14c = (byte *)crc32(0,0);
    do {
      uVar2 = getc(stdin);
      if ((uVar2 & 0xffffff00) != 0) {
        return 0;
      }
      pbVar9 = pbVar9 + 1;
      *pbVar9 = (byte)uVar2;
    } while (pbVar9 != abStack_7a140 + uVar3 + 3);
    uVar4 = crc32(uStack_7a14c,abStack_7a148 + 4,uVar3 + 4);
    pbVar7 = pbVar8 + uVar3 + 7;
    uStack_7a14c = pbVar8;
    while( true ) {
      pbVar9 = uStack_7a14c;
      pbVar1 = pbVar7 + 1;
      if (((((uint)*pbVar1 == uVar4 >> 0x18) && ((uVar4 & 0xffffff) >> 0x10 == (uint)pbVar7[2])) &&
          (((uVar4 & 0xffff) >> 8 == (uint)pbVar7[3] && ((uVar4 & 0xff) == (uint)pbVar7[4])))) ||
         (uVar3 = uVar3 + 1, uVar3 == 0x7a114)) break;
      uVar2 = getc(stdin);
      if ((uVar2 & 0xffffff00) != 0) {
        return 0;
      }
      pbVar7[5] = (byte)uVar2;
      uVar4 = crc32(uVar4,pbVar1,1);
      pbVar7 = pbVar1;
    }
    if ((uVar2 & 0xff) != uVar2) {
      return 0;
    }
    *uStack_7a14c = 0;
    *(ushort *)(uStack_7a14c + 2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    uStack_7a14c[1] = (byte)(uVar3 >> 0x10);
    do {
      pbVar7 = pbVar8 + 1;
      putc((uint)*pbVar8,stdout);
      pbVar8 = pbVar7;
    } while (abStack_7a140 + uVar3 + 4 != pbVar7);
    pbVar8 = pbVar9;
    if (pbVar9[4] != 0x49) goto LAB_0001049e;
  }
  else {
    pbVar9 = (byte *)((int)&uStack_7a14c + 3);
    do {
      pbVar9 = pbVar9 + 1;
      putc((uint)*pbVar9,stdout);
    } while (abStack_7a148 + 7 != pbVar9);
    if (8 < uVar3 + 0xc) {
      uVar2 = 8;
      do {
        uVar2 = uVar2 + 1;
        uVar4 = getc(stdin);
        if ((uVar4 & 0xffffff00) != 0) {
          return 0;
        }
        putc(uVar4,stdout);
      } while (uVar2 != uVar3 + 0xc);
    }
    if (pbVar8[4] != 0x49) goto LAB_0001049e;
    pbVar9 = pbVar8;
    if (((pbVar8[5] == 0x45) && (pbVar8[6] == 0x4e)) && (pbVar8[7] == 0x44)) {
      return 0;
    }
  }
  pbVar8 = pbVar9;
  if (((pbVar9[5] == 0x45) && (pbVar9[6] == 0x4e)) && (pbVar9[7] == 0x44)) {
    return 0;
  }
  goto LAB_0001049e;
}
