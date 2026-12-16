// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_probe_get_sectorsize、FUN_0001a554、__errno_location、blkid_probe_get_size、FUN_0001a6ac，使用字符串 "atari"，并访问全局量 DAT_00039180，根据条件分支处理。
// 名称：FUN_0001dd70
// 地址：0x1dd70
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001dd70(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  longlong lVar14;
  int local_38;

  iVar2 = blkid_probe_get_sectorsize();
  if (iVar2 == 0x200) {
    iVar2 = FUN_0001a554(param_1,0);
    if (iVar2 == 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0) {
        return -*piVar4;
      }
    }
    else {
      lVar14 = blkid_probe_get_size(param_1);
      lVar14 = lVar14 + (ulonglong)((uint)(lVar14 >> 0x3f) & 0x1ff);
      iVar5 = (int)((ulonglong)lVar14 >> 0x20);
      iVar6 = 0;
      uVar3 = (uint)lVar14 >> 9 | iVar5 * 0x800000;
      iVar5 = iVar5 >> 9;
      iVar7 = iVar2;
      do {
        if ((((int)((uint)*(byte *)(iVar7 + 0x1c6) << 0x1f) < 0) &&
            ((&DAT_00039180)[*(byte *)(iVar7 + 0x1c7)] != '\0')) &&
           ((&DAT_00039180)[*(byte *)(iVar7 + 0x1c8)] != '\0')) {
          iVar9 = iVar2 + iVar6 * 0xc;
          if ((&DAT_00039180)[*(byte *)(iVar7 + 0x1c9)] != '\0') {
            uVar8 = *(uint *)(iVar9 + 0x1ca);
            uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
            if (((int)(uint)(uVar3 < uVar8) <= iVar5) &&
               (uVar10 = *(uint *)(iVar9 + 0x1ce),
               (int)(uint)(uVar3 < uVar8 + (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                            (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18)) <= iVar5
               )) {
              iVar7 = iVar6 * 0xc + 0x1c6;
              iVar7 = FUN_0001a6ac(param_1,4,iVar7,0,4,iVar2 + iVar7);
              if (iVar7 == 0) {
                iVar7 = FUN_0001fc00(param_1);
                if (iVar7 != 0) {
                  return 0;
                }
                iVar7 = FUN_0001f8c0(param_1);
                if (iVar7 == 0) {
                  return 1;
                }
                iVar5 = FUN_0001fa58(iVar7,"atari",0,0);
                if (iVar5 != 0) {
                  pcVar13 = (char *)(iVar2 + 0x1c7);
                  local_38 = 0;
                  bVar1 = false;
                  goto LAB_0001de7e;
                }
              }
              return -0xc;
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0xc;
      } while (iVar6 != 4);
    }
  }
  return 1;
LAB_0001de7e:
  do {
    if ((int)((uint)(byte)pcVar13[-1] << 0x1f) < 0) {
      if (((*pcVar13 == 'X') && (pcVar13[1] == 'G')) && (pcVar13[2] == 'M')) {
        uVar3 = *(uint *)(local_38 * 0xc + iVar2 + 0x1ca);
        uVar8 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar3 = uVar8;
        while (iVar9 = FUN_0001a554(param_1,uVar3), iVar9 != 0) {
          if ((int)((uint)*(byte *)(iVar9 + 0x1c6) << 0x1f) < 0) {
            iVar12 = 0;
          }
          else if ((int)((uint)*(byte *)(iVar9 + 0x1d2) << 0x1f) < 0) {
            iVar12 = 1;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(iVar9 + 0x1de) << 0x1f)) goto LAB_0001df6e;
            iVar12 = 2;
          }
          iVar11 = iVar12 * 0xc;
          iVar6 = memcmp((void *)(iVar11 + 0x1c7 + iVar9),&DAT_0003917c,3);
          if (iVar6 == 0) goto LAB_0001df6e;
          iVar6 = FUN_0001dd08(iVar7,iVar5,iVar11 + 0x1c6 + iVar9,uVar3);
          if (iVar6 < 1) {
            bVar1 = true;
            goto LAB_0001de9c;
          }
          iVar6 = iVar12 * 0xc + 0xc + iVar9;
          if ((-1 < (int)((uint)*(byte *)(iVar6 + 0x1c6) << 0x1f)) ||
             (iVar9 = memcmp((void *)(iVar11 + 0x1d3 + iVar9),&DAT_0003917c,3), iVar9 != 0))
          goto LAB_0001df6e;
          uVar3 = *(uint *)(iVar6 + 0x1ca);
          uVar3 = uVar8 + (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18);
        }
        piVar4 = __errno_location();
        if (*piVar4 == 0) {
LAB_0001df6e:
          bVar1 = true;
          goto LAB_0001dea2;
        }
        iVar6 = -*piVar4;
        bVar1 = true;
      }
      else {
        iVar6 = FUN_0001dd08(iVar7,iVar5,pcVar13 + -1,0);
      }
LAB_0001de9c:
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    else {
      FUN_0001fb08(iVar7);
    }
LAB_0001dea2:
    pcVar13 = pcVar13 + 0xc;
    local_38 = local_38 + 1;
  } while (local_38 != 4);
  if (!bVar1) {
    iVar9 = iVar2 + 0x157;
    iVar6 = FUN_0001dcb8(iVar9);
    if (iVar6 != 0) {
      do {
        if ((int)((uint)*(byte *)(iVar9 + -1) << 0x1f) < 0) {
          iVar6 = FUN_0001dcb8(iVar9);
          if (iVar6 == 0) goto LAB_0001def4;
          iVar6 = FUN_0001dd08(iVar7,iVar5,iVar9 + -1,0);
          if (iVar6 < 0) {
            return iVar6;
          }
        }
        else {
LAB_0001def4:
          FUN_0001fb08(iVar7);
        }
        iVar9 = iVar9 + 0xc;
      } while (iVar2 + 0x1b7 != iVar9);
    }
  }
  return 0;
}
