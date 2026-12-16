// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、png_set_PLTE、png_set_tRNS、FUN_000273c8、FUN_0002366c，操作全局量 LAB_00023862、LAB_00023842，根据条件分支处理，包含循环遍历。
// 名称：FUN_000236c4
// 地址：0x236c4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000236c4(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *__s;
  ushort *puVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  ushort *local_480;
  char local_428 [256];
  undefined1 local_328 [772];

  piVar21 = (int *)*param_1;
  __s = local_328;
  puVar16 = (ushort *)param_1[3];
  uVar9 = piVar21[6];
  iVar20 = 0;
  if (0xff < uVar9) {
    uVar9 = 0x100;
  }
  uVar10 = piVar21[4];
  uVar8 = uVar10 & 0x21;
  uVar11 = uVar10 >> 3 & 2;
  memset(local_428,0xff,0x100);
  memset(__s,0,0x300);
  uVar19 = (uVar10 & 3) + 1;
  iVar17 = (uVar10 & 3) << 1;
  if (uVar8 == 0x21) {
    iVar12 = 0;
    iVar17 = 0;
  }
  else {
    iVar12 = 3;
  }
  uVar3 = (uint)(uVar8 == 0x21);
  uVar13 = uVar11 ^ 2;
  puVar18 = (undefined1 *)(uVar3 + (int)puVar16);
  iVar5 = 0;
  local_480 = puVar16;
  do {
    if ((int)uVar9 <= iVar5) {
      png_set_PLTE(*(undefined4 *)*piVar21,((undefined4 *)*piVar21)[1],local_328);
      if (iVar20 != 0) {
        png_set_tRNS(*(undefined4 *)*piVar21,((undefined4 *)*piVar21)[1],local_428,iVar20,0);
      }
      piVar21[6] = uVar9;
      return;
    }
    iVar14 = iVar5 + 1;
    if ((uVar10 & 4) == 0) {
      if (uVar19 != 3) {
        if (uVar19 != 4) {
          if ((uVar19 == 2) &&
             (cVar1 = *(char *)((int)local_480 + (uint)(uVar8 != 0x21)), local_428[iVar5] = cVar1,
             cVar1 != -1)) {
            iVar20 = iVar14;
          }
          uVar4 = *puVar18;
          goto LAB_00023862;
        }
        cVar1 = *(char *)((int)local_480 + iVar12);
        local_428[iVar5] = cVar1;
        if (cVar1 != -1) {
          iVar20 = iVar14;
        }
      }
      __s[2] = puVar18[uVar13];
      __s[1] = puVar18[1];
      uVar4 = puVar18[uVar11];
LAB_00023842:
      *__s = uVar4;
    }
    else if ((uVar19 & 1) == 0) {
      uVar7 = (uint)*(ushort *)((int)puVar16 + iVar17);
      uVar15 = uVar7 * 0xff + 0x807f;
      uVar2 = uVar15 & 0xffffff;
      if (((uVar2 >> 0x10) - 1 & 0xff) < 0xfe) {
        uVar6 = FUN_000273c8((*(ushort *)((int)puVar16 + iVar17) >> 1) + 0x7f7f8080);
      }
      else {
        uVar6 = 0;
      }
      local_428[iVar5] = (char)(uVar2 >> 0x10);
      if (uVar15 >> 0x10 != 0xff) {
        iVar20 = iVar14;
      }
      if (uVar19 < 3) {
        uVar4 = FUN_0002366c(puVar16[uVar3],uVar7,uVar6);
        __s[1] = uVar4;
        *__s = uVar4;
        __s[2] = uVar4;
      }
      else {
        uVar4 = FUN_0002366c(puVar16[uVar3 + uVar13],uVar7,uVar6);
        __s[2] = uVar4;
        uVar4 = FUN_0002366c(puVar16[uVar3 + 1],uVar7,uVar6);
        __s[1] = uVar4;
        uVar4 = FUN_0002366c(puVar16[uVar3 + uVar11],uVar7,uVar6);
        *__s = uVar4;
      }
    }
    else {
      if (2 < uVar19) {
        iVar5 = (int)((uint)puVar16[uVar13] * 0xff) >> 0xf;
        __s[2] = (char)((uint)*(ushort *)(&DAT_00028324 + iVar5 * 2) +
                        ((uint)(byte)(&DAT_00028124)[iVar5] *
                         ((uint)puVar16[uVar13] * 0x1fe0000 >> 0x11) >> 0xc) >> 8);
        iVar5 = (int)((uint)puVar16[1] * 0xff) >> 0xf;
        __s[1] = (char)((uint)*(ushort *)(&DAT_00028324 + iVar5 * 2) +
                        ((uint)(byte)(&DAT_00028124)[iVar5] * ((uint)puVar16[1] * 0x1fe0000 >> 0x11)
                        >> 0xc) >> 8);
        iVar5 = (int)((uint)puVar16[uVar11] * 0xff) >> 0xf;
        uVar4 = (undefined1)
                ((uint)*(ushort *)(&DAT_00028324 + iVar5 * 2) +
                 (((uint)puVar16[uVar11] * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[iVar5]
                 >> 0xc) >> 8);
        goto LAB_00023842;
      }
      iVar5 = (int)((uint)*puVar16 * 0xff) >> 0xf;
      uVar4 = (undefined1)
              ((uint)*(ushort *)(&DAT_00028324 + iVar5 * 2) +
               (((uint)*puVar16 * 0x1fe0000 >> 0x11) * (uint)(byte)(&DAT_00028124)[iVar5] >> 0xc) >>
              8);
LAB_00023862:
      __s[1] = uVar4;
      *__s = uVar4;
      __s[2] = uVar4;
    }
    __s = __s + 3;
    puVar18 = puVar18 + uVar19;
    puVar16 = puVar16 + uVar19;
    local_480 = (ushort *)((int)local_480 + uVar19);
    iVar5 = iVar14;
  } while( true );
}
