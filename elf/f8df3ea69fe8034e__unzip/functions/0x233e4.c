// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a2f0、strlen、umask，操作全局量 DAT_000d1924、DAT_000c18ac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000233e4
// 地址：0x233e4
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_000233e4(void)

{
  undefined1 *puVar1;
  size_t sVar2;
  __mode_t __mask;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  uVar8 = DAT_000d1924;
  iVar3 = DAT_000c18ac;
  puVar1 = (undefined1 *)(DAT_000c18ac + 0x13);
  *(undefined4 *)(DAT_000c18ac + 0x14) = 0;
  switch(*puVar1) {
  case 0:
    uVar9 = uVar8 >> 0x10;
LAB_000234aa:
    uVar7 = uVar9 & 0x1c0;
    *(uint *)(iVar3 + 0x14) = uVar9;
    break;
  case 1:
    uVar8 = (uVar8 & 0xfffff) >> 0x11;
    *(uint *)(iVar3 + 0x14) = uVar8 | uVar8 << 3 | uVar8 << 6;
    goto LAB_0002345e;
  case 2:
  case 3:
  case 5:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x1e:
    uVar7 = uVar8 >> 0x10;
    *(uint *)(iVar3 + 0x14) = uVar7;
    if (uVar7 == 0) {
LAB_000234bc:
      uVar7 = 0;
      if (DAT_000d18ec == 0) goto LAB_00023526;
      uVar7 = (uint)DAT_000d1936;
      iVar10 = DAT_000d18ec;
      if (uVar7 < 4) goto LAB_00023490;
      do {
        iVar3 = FUN_0001a2f0(iVar10);
        uVar9 = FUN_0001a2f0(iVar10 + 2);
        if (uVar7 - 4 < uVar9) break;
        if (iVar3 == 0xc) {
LAB_000234fc:
          uVar9 = 0;
          iVar3 = DAT_000c18ac;
          goto LAB_000234aa;
        }
        uVar7 = (uVar7 - 4) - uVar9;
        if (iVar3 == 0x756e) {
          if (uVar9 < 6) goto LAB_000234fc;
          uVar4 = FUN_0001a2f0(iVar10 + 8);
          *(undefined4 *)(DAT_000c18ac + 0x14) = uVar4;
          break;
        }
        iVar10 = iVar10 + uVar9 + 4;
      } while (3 < uVar7);
      uVar7 = *(uint *)(DAT_000c18ac + 0x14);
      iVar3 = DAT_000c18ac;
    }
    if (((uVar7 & 0xf000) == 0xa000) && (*(byte *)(iVar3 + 0x13) < 0x1f)) {
      uVar7 = 0x4001002cU >> (uint)*(byte *)(iVar3 + 0x13) & 1;
      goto LAB_00023526;
    }
    goto LAB_00023490;
  default:
    uVar7 = 0;
    uVar9 = 0;
    break;
  case 0x12:
    if ((uVar8 & 0xf0000000) == 0x40000000) {
      uVar7 = 0;
      *(uint *)(iVar3 + 0x14) = uVar8 >> 0x10 & 0x41ff;
      goto LAB_00023526;
    }
    uVar8 = uVar8 & 0x1ffffff;
    *(uint *)(iVar3 + 0x14) = uVar8 >> 0x10;
    if (uVar8 >> 0x10 == 0) goto LAB_000234bc;
LAB_00023490:
    uVar7 = 0;
LAB_00023526:
    *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xbf | (byte)(uVar7 << 6);
    return 0;
  }
  if (((-1 < (int)(uVar8 << 0x1b)) && (sVar2 = strlen(&DAT_000d1a04), sVar2 != 0)) &&
     (*(char *)((int)&DAT_000d1a00 + sVar2 + 3) == '/')) {
    uVar8 = uVar8 | 0x10;
  }
  if ((uVar8 & 1) == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  uVar6 = (uVar8 & 0x1f) >> 4 | uVar6;
  if ((uVar6 << 6 | 0x100) == uVar7) {
    if ((uVar9 & 0xf000) == 0xa000) {
      bVar5 = *(char *)(iVar3 + 0x13) == '\0';
    }
    else {
      bVar5 = false;
    }
    *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xbf | bVar5 << 6;
    return 0;
  }
  *(uint *)(iVar3 + 0x14) = uVar6 << 6 | uVar6 << 3 | uVar6 | 0x124;
LAB_0002345e:
  __mask = umask(0);
  umask(__mask);
  *(uint *)(DAT_000c18ac + 0x14) = *(uint *)(DAT_000c18ac + 0x14) & ~__mask;
  return 0;
}
