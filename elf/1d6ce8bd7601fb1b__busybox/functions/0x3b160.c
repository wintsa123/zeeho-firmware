// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009359c、FUN_0008603c、FUN_000976be、FUN_0001c630、FUN_00092eb0，使用字符串 "this file is a split lzop file"，并访问全局量 LAB_0003b19a，根据条件分支处理。
// 名称：FUN_0003b160
// 地址：0x3b160
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b160(uint param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  bool bVar17;
  int local_44;
  byte *local_40;
  int local_3c;
  int local_38;
  int local_34;

  pbVar13 = (byte *)0x44043;
  local_44 = 1;
  local_3c = 1;
  pbVar12 = (byte *)0x0;
  local_40 = (byte *)0x40000;
  local_38 = 0;
  local_34 = 0;
  do {
    pbVar1 = (byte *)FUN_0009359c();
    if (pbVar1 == (byte *)0x0) {
      FUN_0008603c(pbVar12);
      return 1;
    }
    if (pbVar1 == (byte *)0xffffffff) {
      pcVar2 = "this file is a split lzop file";
      goto LAB_0003b19a;
    }
    if ((((byte *)0x4000000 < pbVar1) || (pbVar3 = (byte *)FUN_0009359c(), pbVar3 == (byte *)0x0))
       || (pbVar1 < pbVar3)) {
LAB_0003b1a4:
      pcVar2 = "corrupted data";
      goto LAB_0003b19a;
    }
    if (local_40 < pbVar1) {
      if (pbVar12 != (byte *)0x0) {
        FUN_0008603c(pbVar12);
      }
      pbVar13 = pbVar1 + ((uint)pbVar1 >> 4) + 0x43;
      pbVar12 = (byte *)0x0;
      local_40 = pbVar1;
    }
    if ((param_1 & 1) != 0) {
      local_44 = FUN_0009359c();
    }
    if ((param_1 & 0x100) != 0) {
      local_34 = FUN_0009359c();
    }
    if (pbVar3 < pbVar1) {
      if ((int)(param_1 << 0x1e) < 0) {
        local_3c = FUN_0009359c();
      }
      if ((int)(param_1 << 0x16) < 0) {
        local_38 = FUN_0009359c();
      }
    }
    if (pbVar12 == (byte *)0x0) {
      pbVar12 = (byte *)FUN_000976be(pbVar13);
    }
    pbVar11 = pbVar12 + ((int)pbVar13 - (int)pbVar3);
    FUN_0001c630(0,pbVar11,pbVar3);
    if (pbVar3 < pbVar1) {
      if ((DAT_000d9a98 << 0xe < 0) ||
         (((-1 < (int)(param_1 << 0x1e) ||
           (iVar4 = FUN_00092eb0(1,pbVar11,pbVar3), local_3c == iVar4)) &&
          ((-1 < (int)(param_1 << 0x16) ||
           (iVar4 = FUN_000382bc(0,pbVar11,pbVar3), local_38 == iVar4)))))) {
        uVar10 = (uint)*pbVar11;
        pbVar16 = pbVar12 + (int)pbVar13;
        pbVar14 = pbVar12 + (int)pbVar1;
        if (uVar10 < 0x12) {
          pbVar3 = pbVar12;
          goto LAB_0003b46e;
        }
        pbVar7 = (byte *)(uVar10 - 0x11);
        pbVar11 = pbVar11 + 1;
        if ((int)pbVar7 < 4) {
          pbVar6 = pbVar12;
          goto LAB_0003b2e8;
        }
        if ((pbVar7 <= pbVar1) && ((byte *)(uVar10 - 0x10) <= pbVar3 + -1)) {
          pbVar3 = pbVar12 + -1;
          pbVar7 = pbVar11;
          uVar8 = uVar10;
          do {
            uVar8 = uVar8 - 1;
            pbVar3 = pbVar3 + 1;
            *pbVar3 = *pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (uVar8 != 0x11);
          pbVar11 = pbVar11 + (uVar10 - 0x11);
          pbVar3 = pbVar12 + (uVar10 - 0x11);
          while( true ) {
            uVar10 = (uint)*pbVar11;
            if (uVar10 < 0x10) break;
            pbVar6 = pbVar11 + 1;
LAB_0003b4ec:
            do {
              if (uVar10 < 0x40) {
                if (0x1f < uVar10) {
                  uVar8 = uVar10 & 0x1f;
                  uVar10 = 0;
                  pbVar11 = pbVar6;
                  if (uVar8 == 0) {
                    while( true ) {
                      if (pbVar16 == pbVar11) goto LAB_0003b1a4;
                      pbVar6 = pbVar11 + 1;
                      if (*pbVar11 != 0) break;
                      uVar10 = uVar10 + 0xff;
                      pbVar11 = pbVar6;
                    }
                    if (0xfffffe01 < uVar10) goto LAB_0003b1a4;
                    uVar8 = uVar10 + *pbVar11 + 0x1f;
                  }
                  pbVar11 = pbVar6 + 2;
                  pbVar7 = pbVar3 + ~((uint)pbVar6[1] * 0x40 + (uint)(*pbVar6 >> 2));
LAB_0003b34c:
                  if (((pbVar12 <= pbVar7) && (pbVar7 < pbVar3)) &&
                     (uVar8 + 2 <= (uint)((int)pbVar14 - (int)pbVar3))) goto LAB_0003b522;
                  goto LAB_0003b1a4;
                }
                if (0xf < uVar10) {
                  uVar8 = uVar10 & 7;
                  uVar15 = 0;
                  pbVar11 = pbVar6;
                  if (uVar8 == 0) {
                    while( true ) {
                      if (pbVar16 == pbVar11) goto LAB_0003b1a4;
                      pbVar6 = pbVar11 + 1;
                      if (*pbVar11 != 0) break;
                      uVar15 = uVar15 + 0xff;
                      pbVar11 = pbVar6;
                    }
                    if (0xfffffe01 < uVar15) goto LAB_0003b1a4;
                    uVar8 = uVar15 + *pbVar11 + 7;
                  }
                  pbVar11 = pbVar6 + 2;
                  if (pbVar3 != pbVar3 + -((uint)pbVar6[1] * 0x40 + (uint)(*pbVar6 >> 2) +
                                          (uVar10 & 8) * 0x800)) {
                    pbVar7 = pbVar3 + -((uint)pbVar6[1] * 0x40 + (uint)(*pbVar6 >> 2) +
                                       (uVar10 & 8) * 0x800) + -0x4000;
                    goto LAB_0003b34c;
                  }
                  if ((pbVar16 != pbVar11) || (pbVar1 != pbVar3 + -(int)pbVar12)) goto LAB_0003b1a4;
                  pbVar11 = pbVar12;
                  goto LAB_0003b3bc;
                }
                pbVar7 = pbVar3 + ~(uVar10 >> 2) + (uint)*pbVar6 * -4;
                if (((pbVar7 < pbVar12) || (pbVar3 <= pbVar7)) ||
                   ((uint)((int)pbVar14 - (int)pbVar3) < 2)) goto LAB_0003b1a4;
                pbVar11 = pbVar6 + 1;
                pbVar6 = pbVar3 + 2;
                *pbVar3 = *pbVar7;
                pbVar3[1] = pbVar7[1];
              }
              else {
                pbVar7 = pbVar3 + ~((uVar10 & 0x1f) >> 2) + (uint)*pbVar6 * -8;
                if (((pbVar7 < pbVar12) || (pbVar3 <= pbVar7)) ||
                   ((uint)((int)pbVar14 - (int)pbVar3) < (uVar10 >> 5) + 1)) goto LAB_0003b1a4;
                pbVar11 = pbVar6 + 1;
                uVar8 = (uVar10 >> 5) - 1;
LAB_0003b522:
                *pbVar3 = *pbVar7;
                pbVar6 = pbVar3 + 1;
                *pbVar6 = pbVar7[1];
                pbVar5 = pbVar7 + 2;
                do {
                  pbVar9 = pbVar5 + 1;
                  pbVar6 = pbVar6 + 1;
                  *pbVar6 = *pbVar5;
                  pbVar5 = pbVar9;
                } while (pbVar9 != pbVar7 + uVar8 + 2);
                pbVar6 = pbVar3 + uVar8 + 2;
              }
LAB_0003b2dc:
              pbVar7 = (byte *)(pbVar11[-2] & 3);
              pbVar3 = pbVar6;
              if ((pbVar11[-2] & 3) != 0) {
LAB_0003b2e8:
                if ((pbVar14 + -(int)pbVar6 < pbVar7) ||
                   (pbVar3 = pbVar7 + 1, pbVar16 + -(int)pbVar11 < pbVar3)) goto LAB_0003b1a4;
                *pbVar6 = *pbVar11;
                if (pbVar7 == (byte *)0x1) {
                  pbVar7 = pbVar11 + 1;
                  pbVar3 = pbVar6 + 1;
                }
                else {
                  bVar17 = pbVar7 == (byte *)0x2;
                  if (bVar17) {
                    pbVar7 = pbVar11 + 2;
                    pbVar3 = pbVar6 + 2;
                  }
                  pbVar6[1] = pbVar11[1];
                  if (!bVar17) {
                    pbVar7 = pbVar11 + 3;
                    pbVar3 = pbVar6 + 3;
                    pbVar6[2] = pbVar11[2];
                  }
                }
                pbVar6 = pbVar7 + 1;
                if (pbVar16 <= pbVar6) goto LAB_0003b1a4;
                uVar10 = (uint)*pbVar7;
                goto LAB_0003b4ec;
              }
LAB_0003b46e:
              if (pbVar16 <= pbVar11) goto LAB_0003b1a4;
              pbVar6 = pbVar11 + 1;
              uVar10 = (uint)*pbVar11;
            } while (0xf < uVar10);
            uVar8 = 0;
            pbVar11 = pbVar6;
            if (uVar10 == 0) {
              while( true ) {
                if (pbVar16 == pbVar11) goto LAB_0003b1a4;
                pbVar6 = pbVar11 + 1;
                if (*pbVar11 != 0) break;
                uVar8 = uVar8 + 0xff;
                pbVar11 = pbVar6;
              }
              if (0xfffffe01 < uVar8) goto LAB_0003b1a4;
              uVar10 = uVar8 + *pbVar11 + 0xf;
            }
            if (((uint)((int)pbVar14 - (int)pbVar3) < uVar10 + 3) ||
               ((uint)((int)pbVar16 - (int)pbVar6) < uVar10 + 4)) goto LAB_0003b1a4;
            *pbVar3 = *pbVar6;
            pbVar3[1] = pbVar6[1];
            pbVar11 = pbVar3 + 2;
            *pbVar11 = pbVar6[2];
            pbVar7 = pbVar6 + 3;
            do {
              pbVar5 = pbVar7 + 1;
              pbVar11 = pbVar11 + 1;
              *pbVar11 = *pbVar7;
              pbVar7 = pbVar5;
            } while (pbVar5 != pbVar6 + uVar10 + 3);
            pbVar11 = pbVar6 + 3 + uVar10;
            pbVar3 = pbVar3 + uVar10 + 3;
          }
          pbVar7 = pbVar3 + (-0x801 - (uint)(*pbVar11 >> 2)) + (uint)pbVar11[1] * -4;
          if (((pbVar12 <= pbVar7) && (pbVar7 < pbVar3)) && (2 < (uint)((int)pbVar14 - (int)pbVar3))
             ) {
            pbVar11 = pbVar11 + 2;
            pbVar6 = pbVar3 + 3;
            *pbVar3 = *pbVar7;
            pbVar3[1] = pbVar7[1];
            pbVar3[2] = pbVar7[2];
            goto LAB_0003b2dc;
          }
        }
        goto LAB_0003b1a4;
      }
LAB_0003b23c:
      pcVar2 = "checksum error";
LAB_0003b19a:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar2);
    }
LAB_0003b3bc:
    if ((-1 < DAT_000d9a98 << 0xe) &&
       ((((param_1 & 1) != 0 && (iVar4 = FUN_00092eb0(1,pbVar11,pbVar1), local_44 != iVar4)) ||
        (((param_1 & 0x100) != 0 && (iVar4 = FUN_000382bc(0,pbVar11,pbVar1), local_34 != iVar4))))))
    goto LAB_0003b23c;
    FUN_00080e00(1,pbVar11,pbVar1);
  } while( true );
}
