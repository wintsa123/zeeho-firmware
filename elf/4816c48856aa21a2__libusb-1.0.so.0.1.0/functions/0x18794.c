// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013230、calloc、ioctl、free、__errno_location，使用字符串 "op_submit_transfer"，并访问全局量 DAT_00030248，根据条件分支处理。
// 名称：FUN_00018794
// 地址：0x18794
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018794(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  size_t sVar8;
  int *piVar9;
  int *piVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  size_t sVar24;
  int iVar25;
  undefined4 uVar26;
  uint uVar27;
  size_t sVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined1 *puVar31;
  size_t sVar32;
  uint uVar33;

  bVar2 = *(byte *)((int)param_1 + 0x46);
  if (4 < bVar2) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,"op_submit_transfer",
                 "unknown endpoint type %d",bVar2);
    return 0xfffffffe;
  }
  if (bVar2 < 2) {
    if (bVar2 == 0) {
      iVar16 = *param_1;
      iVar11 = param_1[0x14];
      iVar19 = param_1[0x10];
      if (iVar11 - 8U < 0x1001) {
        puVar7 = calloc(1,0x2c);
        if (puVar7 == (undefined1 *)0x0) {
          return 0xfffffff5;
        }
        param_1[iVar16 * 3 + 0x1a] = (int)puVar7;
        iVar14 = param_1[0x18];
        param_1[iVar16 * 3 + 0x1b] = 0;
        param_1[iVar16 * 3 + 0x1c] = 1;
        uVar3 = *(undefined1 *)((int)param_1 + 0x45);
        *puVar7 = 2;
        *(int **)(puVar7 + 0x28) = param_1;
        puVar7[1] = uVar3;
        *(int *)(puVar7 + 0x10) = iVar11;
        iVar19 = *(int *)(iVar19 + 0x2c);
        *(int *)(puVar7 + 0xc) = iVar14;
        iVar19 = ioctl(iVar19,0x802c550a,puVar7);
        if (-1 < iVar19) {
          return 0;
        }
        free(puVar7);
        param_1[iVar16 * 3 + 0x1a] = 0;
        piVar9 = __errno_location();
        if (*piVar9 == 0x13) {
          return 0xfffffffc;
        }
        FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,
                     "submit_control_transfer","submiturb failed error %d errno=%d",iVar19,*piVar9);
        return 0xffffffff;
      }
    }
    else {
      iVar19 = param_1[0x19];
      iVar16 = param_1[0x10];
      if (0 < iVar19) {
        iVar11 = 0;
        iVar14 = 0;
        piVar9 = param_1;
        do {
          uVar22 = piVar9[0x1a];
          iVar14 = iVar14 + 1;
          piVar9 = piVar9 + 3;
          iVar11 = iVar11 + uVar22;
          if (DAT_00030248 < uVar22) {
            FUN_00013230(*(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x1c),2,"submit_iso_transfer",
                         "iso packet length of %u bytes exceeds maximum of %u bytes",uVar22,
                         DAT_00030248);
            return 0xfffffffe;
          }
        } while (iVar19 != iVar14);
        iVar14 = param_1[0x14];
        if (iVar11 <= iVar14) {
          sVar28 = iVar19 + 0x7f >> 7;
          iVar23 = *param_1;
          iVar11 = param_1[0x18];
          sVar32 = sVar28;
          FUN_00013230(0,4,"submit_iso_transfer","need %d urbs for new transfer with length %d",
                       sVar28,iVar14);
          puVar6 = calloc(sVar28,4);
          if (puVar6 == (undefined4 *)0x0) {
            return 0xfffffff5;
          }
          iVar25 = 0;
          piVar9 = param_1 + iVar23 * 3 + 0x1a;
          param_1[iVar23 * 3 + 0x1a] = (int)puVar6;
          piVar9[2] = sVar28;
          piVar9[3] = 0;
          piVar9[1] = 0;
          piVar9[5] = 0;
          puVar29 = puVar6;
          do {
            iVar23 = iVar19;
            if (0x7f < iVar19) {
              iVar23 = 0x80;
            }
            puVar7 = calloc(1,iVar23 * 0xc + 0x2c);
            if (puVar7 == (undefined1 *)0x0) {
              FUN_000186e4(piVar9,piVar9 + 2);
              return 0xfffffff5;
            }
            puVar30 = puVar29 + 1;
            *puVar29 = puVar7;
            if (iVar19 < 1) {
              iVar17 = *(int *)(puVar7 + 0x10);
            }
            else {
              piVar10 = param_1 + iVar25 * 3;
              iVar17 = *(int *)(puVar7 + 0x10);
              iVar15 = 0;
              puVar31 = puVar7;
              do {
                iVar18 = piVar10[0x1a];
                iVar15 = iVar15 + 1;
                piVar10 = piVar10 + 3;
                *(int *)(puVar31 + 0x2c) = iVar18;
                iVar17 = iVar18 + iVar17;
                puVar31 = puVar31 + 0xc;
              } while (iVar15 < iVar23);
              iVar15 = iVar23 + -1;
              *(int *)(puVar7 + 0x10) = iVar17;
              if (iVar19 < 1) {
                iVar15 = 0;
              }
              iVar25 = iVar25 + 1 + iVar15;
            }
            uVar3 = *(undefined1 *)((int)param_1 + 0x45);
            *(int *)(puVar7 + 0xc) = iVar11;
            iVar19 = iVar19 - iVar23;
            iVar11 = iVar11 + iVar17;
            *(int **)(puVar7 + 0x28) = param_1;
            *puVar7 = 0;
            *(int *)(puVar7 + 0x1c) = iVar23;
            puVar7[1] = uVar3;
            *(undefined4 *)(puVar7 + 8) = 2;
            puVar29 = puVar30;
          } while (puVar30 != puVar6 + sVar28);
          puVar6 = puVar6 + -1;
          sVar24 = 0;
          while( true ) {
            puVar6 = puVar6 + 1;
            sVar8 = ioctl(*(int *)(iVar16 + 0x2c),0x802c550a,*puVar6);
            if ((int)sVar8 < 0) break;
            sVar24 = sVar24 + 1;
            if (sVar28 == sVar24) {
              return 0;
            }
          }
          piVar10 = __errno_location();
          iVar16 = *piVar10;
          if (iVar16 == 0x13) {
            uVar26 = 0xfffffffc;
          }
          else {
            iVar19 = param_1[0x10];
            if (iVar16 == 0x16) {
              uVar26 = 0xfffffffe;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),2,"submit_iso_transfer",
                           "submiturb failed, transfer too large");
            }
            else if (iVar16 == 0x5a) {
              uVar26 = 0xfffffffe;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),2,"submit_iso_transfer",
                           "submiturb failed, iso packet length too large");
            }
            else {
              uVar26 = 0xffffffff;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),1,"submit_iso_transfer",
                           "submiturb failed error %d errno=%d",sVar8,iVar16);
              sVar32 = sVar8;
              iVar14 = iVar16;
            }
          }
          if (sVar24 == 0) {
            FUN_00013230(0,4,"submit_iso_transfer","first URB failed, easy peasy",sVar32,iVar14);
            FUN_000186e4(piVar9,piVar9 + 2);
            return uVar26;
          }
          piVar9[3] = sVar28 - sVar24;
          piVar9[1] = 1;
          FUN_000177a8(param_1,0,sVar24);
          FUN_00013230(0,4,"submit_iso_transfer",
                       "reporting successful submission but waiting for %d discards before reporting error"
                       ,sVar24,iVar14);
          return 0;
        }
      }
    }
    return 0xfffffffe;
  }
  iVar19 = *param_1;
  uVar22 = (uint)*(char *)((int)param_1 + 0x45);
  iVar16 = param_1[0x10];
  if ((int)uVar22 < 0) {
    uVar20 = *(uint *)(iVar16 + 0x34);
  }
  else {
    uVar20 = *(uint *)(iVar16 + 0x34);
    if (((*(byte *)(param_1 + 0x11) & 8) != 0) && (-1 < (int)(uVar20 << 0x1f))) {
      return 0xfffffff4;
    }
  }
  if ((int)(uVar20 << 0x1c) < 0) {
LAB_00017d08:
    uVar20 = param_1[0x14];
    if (uVar20 == 0) {
      uVar27 = 1;
      sVar28 = 1;
      uVar21 = 0;
      uVar33 = 0;
      goto LAB_00017d1a;
    }
    sVar28 = 1;
    uVar21 = 0;
    uVar27 = uVar20;
  }
  else {
    if ((int)(uVar20 << 0x1e) < 0) {
      uVar21 = 1;
    }
    else {
      uVar21 = 0;
      if ((uVar20 & 4) != 0) goto LAB_00017d08;
    }
    uVar20 = param_1[0x14];
    if (uVar20 == 0) {
      sVar28 = 1;
      uVar27 = 0x4000;
      uVar33 = 0;
      goto LAB_00017d1a;
    }
    uVar33 = uVar20 & 0x3fff;
    uVar27 = uVar20 + 0x3fff;
    if (-1 < (int)uVar20) {
      uVar27 = uVar20;
    }
    sVar28 = (int)uVar27 >> 0xe;
    if (-1 < (int)-uVar20) {
      uVar33 = -(uVar20 * -0x40000 >> 0x12);
    }
    if (0 < (int)uVar33) {
      sVar28 = sVar28 + 1;
      uVar27 = 0x4000;
      uVar33 = 1;
      goto LAB_00017d1a;
    }
    uVar27 = 0x4000;
  }
  uVar33 = 0;
LAB_00017d1a:
  sVar32 = sVar28;
  FUN_00013230(0,4,"submit_bulk_transfer","need %d urbs for new transfer with length %d",sVar28,
               uVar20);
  puVar7 = calloc(sVar28,0x2c);
  if (puVar7 == (undefined1 *)0x0) {
    uVar26 = 0xfffffff5;
  }
  else {
    iVar11 = 0;
    param_1[iVar19 * 3 + 0x1a] = (int)puVar7;
    param_1[iVar19 * 3 + 0x1c] = sVar28;
    param_1[iVar19 * 3 + 0x1d] = 0;
    param_1[iVar19 * 3 + 0x1b] = 0;
    param_1[iVar19 * 3 + 0x1e] = 0;
    if (0 < (int)sVar28) {
      uVar12 = uVar21 & uVar22 >> 0x1f;
      sVar24 = 0;
      puVar31 = puVar7;
      do {
        cVar1 = *(char *)((int)param_1 + 0x46);
        *(int **)(puVar31 + 0x28) = param_1;
        if (cVar1 == '\x03') {
          *puVar31 = 1;
        }
        else if (cVar1 == '\x04') {
          iVar14 = param_1[8];
          *puVar31 = 3;
          *(int *)(puVar31 + 0x1c) = iVar14;
        }
        else if (cVar1 == '\x02') {
          *puVar31 = 3;
          *(undefined4 *)(puVar31 + 0x1c) = 0;
        }
        iVar14 = param_1[0x18];
        puVar31[1] = *(undefined1 *)((int)param_1 + 0x45);
        *(int *)(puVar31 + 0xc) = iVar14 + iVar11;
        if ((uVar12 == 0) || ((int)(sVar28 - 1) <= (int)sVar24)) {
          uVar4 = (uint)(sVar28 - 1 == sVar24);
          uVar13 = uVar33 & uVar4;
          if (uVar13 == 0) goto LAB_00017d86;
          FUN_0001b6b4(param_1[0x14],uVar27);
          *(undefined4 *)(puVar31 + 0x10) = extraout_r1;
        }
        else {
          *(undefined4 *)(puVar31 + 8) = 1;
          uVar4 = 0;
LAB_00017d86:
          uVar13 = uVar4;
          uVar4 = 0;
          if (param_1[0x14] != 0) {
            uVar4 = uVar27;
          }
          *(uint *)(puVar31 + 0x10) = uVar4;
        }
        if ((int)sVar24 < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar21 & 1;
        }
        if (uVar4 != 0) {
          *(uint *)(puVar31 + 8) = *(uint *)(puVar31 + 8) | 4;
        }
        if (((~uVar22 >> 0x1f & uVar13) != 0) &&
           ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1c) < 0)) {
          *(uint *)(puVar31 + 8) = *(uint *)(puVar31 + 8) | 0x40;
        }
        sVar8 = ioctl(*(int *)(iVar16 + 0x2c),0x802c550a,puVar31);
        if ((int)sVar8 < 0) {
          puVar5 = (uint *)__errno_location();
          uVar22 = *puVar5;
          if (uVar22 == 0x13) {
            if (sVar24 != 0) goto LAB_00017f1c;
            uVar26 = 0xfffffffc;
          }
          else {
            uVar26 = 0xffffffff;
            FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,
                         "submit_bulk_transfer","submiturb failed error %d errno=%d",sVar8,uVar22);
            sVar32 = sVar8;
            uVar20 = uVar22;
            if (sVar24 != 0) {
              if (*puVar5 == 0x79) {
                param_1[iVar19 * 3 + 0x1b] = 3;
                param_1[iVar19 * 3 + 0x1d] = param_1[iVar19 * 3 + 0x1d] + (sVar28 - sVar24);
                return 0;
              }
LAB_00017f1c:
              param_1[iVar19 * 3 + 0x1b] = 1;
              param_1[iVar19 * 3 + 0x1d] = param_1[iVar19 * 3 + 0x1d] + (sVar28 - sVar24);
              FUN_000177a8(param_1,0,sVar24);
              FUN_00013230(0,4,"submit_bulk_transfer",
                           "reporting successful submission but waiting for %d discards before reporting error"
                           ,sVar24,uVar20);
              return 0;
            }
          }
          FUN_00013230(0,4,"submit_bulk_transfer","first URB failed, easy peasy",sVar32,uVar20);
          free(puVar7);
          param_1[iVar19 * 3 + 0x1a] = 0;
          return uVar26;
        }
        sVar24 = sVar24 + 1;
        puVar31 = puVar31 + 0x2c;
        iVar11 = iVar11 + uVar27;
      } while (sVar28 != sVar24);
    }
    uVar26 = 0;
  }
  return uVar26;
}
