// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034c10、FUN_0002e840、__asan_cplus_demangle_type、FUN_00033f24、FUN_000333b4，使用字符串 "string literal"，并访问全局量 LAB_00034f20，按多分支选择处理路径。
// 名称：FUN_00034e48
// 地址：0x34e48
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00034e48(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined8 uVar16;
  int local_24 [2];

  puVar9 = *(undefined1 **)(param_1 + 0xc);
  switch(*puVar9) {
  case 0x4e:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_00034c10(param_1,local_24,1);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar2 = FUN_0002e840(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    uVar10 = (uint)*pbVar12;
    if (uVar10 != 0) {
      iVar11 = 0;
      do {
        iVar7 = iVar11;
        if (uVar10 == 0x44) {
          if ((pbVar12[1] & 0xdf) == 0x54) {
            iVar3 = __asan_cplus_demangle_type(param_1);
            goto LAB_00034f20;
          }
LAB_00034f1a:
          iVar3 = FUN_00033f24();
          goto LAB_00034f20;
        }
        uVar8 = uVar10 - 0x30 & 0xff;
        if (uVar8 < 0x1d) goto LAB_00034fda;
        if (uVar10 - 0x61 < 0x1a) goto LAB_00034fe2;
        if (uVar10 == 0x55) goto LAB_00034f1a;
        if (uVar10 != 0x53) goto LAB_000350e0;
        iVar3 = FUN_000333b4(param_1,1);
        if (iVar11 != 0) {
LAB_00034f26:
          iVar11 = iVar7;
          uVar14 = 1;
LAB_00034f28:
          do {
            iVar3 = FUN_0002e7a8(param_1,uVar14,iVar11,iVar3);
            do {
              iVar11 = iVar3;
              if (uVar10 == 0x53) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                goto LAB_00034f3a;
              }
              while( true ) {
                pbVar12 = *(byte **)(param_1 + 0xc);
                if (*pbVar12 != 0x45) {
                  if ((iVar11 == 0) ||
                     (iVar7 = *(int *)(param_1 + 0x20), *(int *)(param_1 + 0x24) <= iVar7))
                  goto LAB_00034f40;
                  *(int *)(*(int *)(param_1 + 0x1c) + iVar7 * 4) = iVar11;
                  *(int *)(param_1 + 0x20) = iVar7 + 1;
                  iVar3 = iVar11;
                  goto LAB_00034f3a;
                }
                uVar8 = 0x15;
                uVar10 = 0x45;
LAB_00034fda:
                if ((int)((0x100803ffU >> uVar8) << 0x1f) < 0) break;
                if (uVar10 == 0x49) {
                  if (iVar11 == 0) goto LAB_00034f40;
                  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
                  iVar3 = FUN_00034dcc(param_1);
                  uVar14 = 4;
                  goto LAB_00034f28;
                }
LAB_000350e0:
                if (uVar10 != 0x54) {
                  if (uVar10 == 0x45) {
                    *piVar4 = iVar11;
                    if (iVar11 == 0) {
                      return 0;
                    }
                    if (iVar2 != 0) {
                      *(int *)(iVar2 + 8) = local_24[0];
                      local_24[0] = iVar2;
                    }
                    if (**(char **)(param_1 + 0xc) == 'E') {
                      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
                      return local_24[0];
                    }
                    return 0;
                  }
                  if (uVar10 != 0x4d || iVar11 == 0) goto LAB_00034f40;
                  pbVar12 = pbVar12 + 1;
                  *(byte **)(param_1 + 0xc) = pbVar12;
                  iVar3 = iVar11;
                  goto LAB_00034f3a;
                }
                iVar3 = FUN_0002ea84(param_1);
                uVar10 = 0x54;
                iVar7 = iVar11;
LAB_00034f20:
                iVar11 = iVar3;
                if (iVar7 != 0) goto LAB_00034f26;
              }
LAB_00034fe2:
              iVar3 = FUN_00033f24(param_1);
            } while (iVar11 == 0);
            uVar14 = 1;
          } while( true );
        }
        pbVar12 = *(byte **)(param_1 + 0xc);
LAB_00034f3a:
        uVar10 = (uint)*pbVar12;
        iVar11 = iVar3;
      } while (uVar10 != 0);
    }
LAB_00034f40:
    *piVar4 = 0;
    return 0;
  default:
    iVar2 = FUN_00033f24();
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) <= iVar11) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
    *(int *)(param_1 + 0x20) = iVar11 + 1;
    bVar1 = *pbVar12;
joined_r0x00035060:
    if (1 < bVar1 - 0x49) {
      uVar14 = 0;
      goto LAB_00034ea8;
    }
    break;
  case 0x53:
    if (puVar9[1] == 't') {
      *(undefined1 **)(param_1 + 0xc) = puVar9 + 2;
      uVar14 = FUN_000332bc(param_1,&DAT_000417d8,3);
      uVar5 = FUN_00033f24(param_1);
      iVar2 = FUN_0002e7a8(param_1,1,uVar14,uVar5);
      pbVar12 = *(byte **)(param_1 + 0xc);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 3;
      if (*pbVar12 != 0x49) {
        return iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x24) <= iVar11) {
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x1c) + iVar11 * 4) = iVar2;
      *(int *)(param_1 + 0x20) = iVar11 + 1;
      bVar1 = *pbVar12;
      goto joined_r0x00035060;
    }
    iVar2 = FUN_000333b4(param_1,0);
    pbVar12 = *(byte **)(param_1 + 0xc);
    if (*pbVar12 != 0x49) {
      return iVar2;
    }
    break;
  case 0x55:
    iVar2 = FUN_00033f24();
    return iVar2;
  case 0x5a:
    *(undefined1 **)(param_1 + 0xc) = puVar9 + 1;
    piVar4 = (int *)FUN_000351a4(param_1,0);
    if ((piVar4 == (int *)0x0) || (pcVar13 = *(char **)(param_1 + 0xc), *pcVar13 != 'E')) {
      return 0;
    }
    *(char **)(param_1 + 0xc) = pcVar13 + 1;
    if (pcVar13[1] == 's') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_0002eb50(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      piVar15 = (int *)FUN_000332bc(param_1,"string literal",0xe);
    }
    else if (pcVar13[1] == 'd') {
      *(char **)(param_1 + 0xc) = pcVar13 + 2;
      iVar2 = FUN_0002ea50(param_1);
      if (iVar2 < 0) {
        return 0;
      }
      piVar6 = (int *)FUN_00034e48(param_1);
      if (((piVar6 != (int *)0x0) && ((*piVar6 - 0x46U & 0xfffffffd) != 0)) &&
         (iVar11 = FUN_0002eb50(param_1), iVar11 == 0)) {
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x14);
      if (iVar11 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        piVar15 = (int *)(iVar7 + iVar11 * 0x10);
        piVar15[1] = 0;
        *(int *)(param_1 + 0x14) = iVar11 + 1;
        *(undefined4 *)(iVar7 + iVar11 * 0x10) = 0x47;
        piVar15[2] = (int)piVar6;
        piVar15[3] = iVar2;
      }
      else {
        piVar15 = (int *)0x0;
      }
    }
    else {
      uVar16 = FUN_00034e48(param_1);
      piVar15 = (int *)uVar16;
      if (((piVar15 != (int *)0x0) && (uVar10 = *piVar15 - 0x46U & 0xfffffffd, uVar10 != 0)) &&
         (iVar2 = FUN_0002eb50(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar10,piVar15), iVar2 == 0)
         ) {
        return 0;
      }
    }
    if ((*piVar4 == 3) && (*(int *)piVar4[3] == 0x29)) {
      ((int *)piVar4[3])[2] = 0;
    }
    iVar2 = FUN_0002e7a8(param_1,2,piVar4,piVar15);
    return iVar2;
  }
  *(byte **)(param_1 + 0xc) = pbVar12 + 1;
  uVar14 = FUN_00034dcc(param_1);
LAB_00034ea8:
  iVar2 = FUN_0002e7a8(param_1,4,iVar2,uVar14);
  return iVar2;
}
