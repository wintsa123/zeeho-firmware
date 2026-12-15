// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 software_udf、warn_slowpath_null、mmc_set_bus_mode、mmc_go_idle、mmc_send_op_cond，使用字符串 "drivers/mmc/core/mmc.c"，并访问全局量 LAB_00013642，根据条件分支处理。
// 名称：FUN_000135f8
// 地址：0x135f8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int * FUN_000135f8(int param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)software_udf(2,0x13a0a);
    (*pcVar13)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/mmc.c",0x5ce);
  }
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_bus_mode(param_1,1);
  }
  mmc_go_idle(param_1);
  piVar5 = (int *)mmc_send_op_cond(param_1,param_2 | 0x40000000,&local_40);
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    piVar5 = (int *)mmc_spi_set_crc(param_1,use_spi_crc);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
    if (-1 < *(int *)(param_1 + 0x174) << 0x1b) goto LAB_00013642;
    piVar5 = (int *)mmc_send_cid(param_1,&local_38);
  }
  else {
LAB_00013642:
    piVar5 = (int *)mmc_all_send_cid(param_1,&local_38);
  }
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (param_3 == (int *)0x0) {
    piVar5 = (int *)mmc_alloc_card(param_1,&_LANCHOR1);
    if ((int *)0xfffff000 < piVar5) {
      return piVar5;
    }
    piVar5[0x50] = param_2;
    piVar5[0x5a] = local_38;
    piVar5[0x51] = 1;
    piVar5[0x52] = 0;
    piVar5[0x5b] = iStack_34;
    piVar5[0x5c] = iStack_30;
    piVar5[0x5d] = iStack_2c;
  }
  else {
    iVar6 = memcmp(&local_38,param_3 + 0x5a,0x10);
    piVar5 = param_3;
    if (iVar6 != 0) {
      return (int *)0xfffffffe;
    }
  }
  pcVar13 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
  if (pcVar13 != (code *)0x0) {
    (*pcVar13)(param_1,piVar5);
  }
  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
LAB_00013688:
    if (param_3 == (int *)0x0) {
      piVar7 = (int *)mmc_send_csd(piVar5,piVar5 + 0x5e);
      if (piVar7 != (int *)0x0) goto LAB_00013772;
      uVar14 = piVar5[0x5e];
      *(byte *)(piVar5 + 0x7b) = (byte)(uVar14 >> 0x1e);
      if (uVar14 >> 0x1e == 0) {
        iVar6 = *(int *)(*piVar5 + 0x34);
        if (iVar6 == 0) {
          iVar6 = *(int *)(*piVar5 + 0x10);
        }
        piVar7 = (int *)0xffffffea;
        printk(&_LC18,iVar6,0);
        goto LAB_00013772;
      }
      iVar6 = *(int *)(&DAT_0001a6ec + ((uVar14 & 0x7ffff) >> 0x10) * 4);
      iVar8 = *(int *)(&DAT_0001a70c + ((uVar14 & 0x7fffff) >> 0x13) * 4);
      uVar11 = piVar5[0x5f];
      uVar19 = piVar5[0x61];
      uVar18 = piVar5[0x60];
      piVar5[0x80] = *(int *)(&DAT_0001a75c + (uVar14 & 7) * 4) *
                     (uint)(byte)(&DAT_0001a74c)[(uVar14 & 0x7f) >> 3];
      piVar5[0x7d] = (iVar8 * iVar6 + 9U) / 10;
      *(ushort *)(piVar5 + 0x7c) = ((ushort)(uVar14 >> 8) & 0xff) * 100;
      uVar15 = (uVar19 & 0x3ffffff) >> 0x16;
      piVar5[0x7f] = (uVar19 & 0x1fffffff) >> 0x1a;
      uVar10 = (uVar14 & 0x3fffffff) >> 0x1a;
      piVar5[0x84] = ((uVar11 & 0x3ff) << 2 | uVar18 >> 0x1e) + 1 << ((uVar18 & 0x3ffff) >> 0xf) + 2
      ;
      *(byte *)(piVar5 + 0x85) =
           (byte)((uVar11 & 0xffff) >> 0xf) | (byte)(((uVar11 & 0x3fff) >> 0xd) << 1) |
           (byte)(((uVar19 & 0x3fffff) >> 0x15) << 2) | (byte)(((uVar11 & 0x7fff) >> 0xe) << 3) |
           (byte)(((uVar11 & 0x1fff) >> 0xc) << 4) | *(byte *)(piVar5 + 0x85) & 0xe0;
      *(ushort *)((int)piVar5 + 0x1ee) = (ushort)(uVar11 >> 0x14);
      piVar5[0x83] = uVar15;
      piVar5[0x82] = (uVar11 & 0xfffff) >> 0x10;
      *(byte *)((int)piVar5 + 0x1ed) = (byte)((uVar14 & 0x3fffffff) >> 0x1a);
      if (8 < uVar15) {
        iVar6 = ((uVar18 & 0x3ff) >> 5) + 1;
        piVar5[0x81] = ((uVar18 & 0x7fff) >> 10) * iVar6 + iVar6 << (uVar15 - 9 & 0xff);
      }
      if ((uVar14 >> 0x1a & 0xe) == 0) {
        uVar15 = piVar5[0x5c];
        uVar14 = piVar5[0x5d];
        iVar6 = piVar5[0x5b];
        piVar5[0x78] = (uVar15 & 0xff) << 0x10 | uVar14 >> 0x10;
        *(char *)(piVar5 + 0x76) = (char)iVar6;
        *(ushort *)((int)piVar5 + 0x1e6) = ((ushort)(uVar14 >> 8) & 0xf) + 0x7cd;
        *(char *)((int)piVar5 + 0x1ea) = (char)((uVar14 & 0xffff) >> 0xc);
        piVar5[0x74] = (uint)piVar5[0x5a] >> 8;
        *(char *)((int)piVar5 + 0x1d9) = (char)(uVar15 >> 0x18);
        *(char *)(piVar5 + 0x75) = (char)piVar5[0x5a];
        *(char *)(piVar5 + 0x7a) = (char)((uVar15 & 0xffff) >> 0xc);
        *(byte *)((int)piVar5 + 0x1e9) = (byte)(uVar15 >> 8) & 0xf;
        *(char *)((int)piVar5 + 0x1da) = (char)(uVar15 >> 0x10);
        *(char *)((int)piVar5 + 0x1d5) = (char)((uint)iVar6 >> 0x18);
        *(char *)((int)piVar5 + 0x1d6) = (char)((uint)iVar6 >> 0x10);
        *(char *)((int)piVar5 + 0x1d7) = (char)((uint)iVar6 >> 8);
      }
      else {
        if (2 < uVar10 - 2) {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC19,iVar6,uVar10);
          piVar7 = (int *)0xffffffea;
          goto LAB_00013772;
        }
        iVar6 = piVar5[0x5c];
        uVar14 = piVar5[0x5d];
        uVar15 = piVar5[0x5a];
        iVar8 = piVar5[0x5b];
        piVar5[0x78] = iVar6 << 0x10 | uVar14 >> 0x10;
        *(char *)(piVar5 + 0x75) = (char)uVar15;
        *(char *)((int)piVar5 + 0x1ea) = (char)((uVar14 & 0xffff) >> 0xc);
        *(char *)(piVar5 + 0x76) = (char)iVar8;
        *(ushort *)((int)piVar5 + 0x1e6) = ((ushort)(uVar14 >> 8) & 0xf) + 0x7cd;
        *(char *)(piVar5 + 0x77) = (char)((uint)iVar6 >> 0x10);
        *(char *)((int)piVar5 + 0x1d9) = (char)((uint)iVar6 >> 0x18);
        piVar5[0x74] = uVar15 >> 0x18;
        *(short *)(piVar5 + 0x79) = (short)(uVar15 >> 8);
        *(char *)((int)piVar5 + 0x1d5) = (char)((uint)iVar8 >> 0x18);
        *(char *)((int)piVar5 + 0x1d6) = (char)((uint)iVar8 >> 0x10);
        *(char *)((int)piVar5 + 0x1d7) = (char)((uint)iVar8 >> 8);
      }
    }
    if (((int)((uint)*(byte *)(piVar5 + 0x85) << 0x1b) < 0) && (*(int *)(param_1 + 0x274) != 0)) {
      mmc_set_dsr(param_1);
    }
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) ||
       (piVar7 = (int *)mmc_select_card(piVar5), piVar7 == (int *)0x0)) {
      if (param_3 == (int *)0x0) {
        iVar6 = mmc_can_ext_csd(piVar5);
        if (iVar6 != 0) {
          piVar7 = (int *)mmc_get_ext_csd(piVar5,&local_3c);
          iVar6 = local_3c;
          if (piVar7 == (int *)0x0) {
            bVar12 = *(byte *)(local_3c + 0xc2);
            *(byte *)((int)piVar5 + 0x297) = bVar12;
            if (2 < bVar12 && (char)piVar5[0x7b] == '\x03') {
              iVar6 = *(int *)(*piVar5 + 0x34);
              if (iVar6 == 0) {
                iVar6 = *(int *)(*piVar5 + 0x10);
              }
              printk(&_LC22,iVar6);
              piVar7 = (int *)0xffffffea;
              kfree(local_3c);
              goto LAB_00013772;
            }
            mmc_of_find_child_device(*piVar5,0);
            *(undefined1 *)(piVar5 + 0x86) = *(undefined1 *)(iVar6 + 0xc0);
            mmc_fixup_device(piVar5,&DAT_0001a780);
            bVar12 = *(byte *)(piVar5 + 0x86);
            *(undefined1 *)((int)piVar5 + 0x2ad) = *(undefined1 *)(iVar6 + 0xd4);
            *(undefined1 *)((int)piVar5 + 0x2ae) = *(undefined1 *)(iVar6 + 0xd5);
            *(undefined1 *)((int)piVar5 + 0x2af) = *(undefined1 *)(iVar6 + 0xd6);
            bVar3 = *(byte *)(iVar6 + 0xd7);
            *(byte *)(piVar5 + 0xac) = bVar3;
            if ((1 < bVar12) &&
               (uVar14 = (uint)*(byte *)(iVar6 + 0xd6) << 0x10 | (uint)*(byte *)(iVar6 + 0xd5) << 8
                         | (uint)*(byte *)(iVar6 + 0xd4) | (uint)bVar3 << 0x18,
               piVar5[0x90] = uVar14, 0x400000 < uVar14)) {
              piVar5[0x53] = piVar5[0x53] | 4;
            }
            cVar4 = *(char *)(iVar6 + 0xb8);
            iVar8 = *piVar5;
            *(char *)((int)piVar5 + 0x296) = cVar4;
            bVar3 = *(byte *)(iVar6 + 0xc4);
            uVar15 = (uint)bVar3;
            *(byte *)(piVar5 + 0xa6) = bVar3;
            uVar10 = *(uint *)(iVar8 + 0x174);
            uVar14 = *(uint *)(iVar8 + 0x178);
            if ((uVar10 & 2) == 0) {
              uVar11 = 0;
              uVar19 = 0;
            }
            else {
              uVar11 = uVar15 & 1;
              uVar19 = uVar11;
              if ((bVar3 & 1) != 0) {
                uVar11 = 1;
                uVar19 = 26000000;
              }
              if ((int)(uVar15 << 0x1e) < 0) {
                uVar11 = uVar11 | 2;
                uVar19 = 52000000;
              }
            }
            if (((uVar10 & 0x800) != 0) && ((int)(uVar15 << 0x1d) < 0)) {
              uVar11 = uVar11 | 4;
              uVar19 = 52000000;
            }
            if (((uVar10 & 0x1000) != 0) && ((int)(uVar15 << 0x1c) < 0)) {
              uVar11 = uVar11 | 8;
              uVar19 = 52000000;
            }
            uVar10 = 0;
            if (((uVar14 & 0x20) != 0) && (uVar10 = uVar15 & 0x10, (bVar3 & 0x10) != 0)) {
              uVar11 = uVar11 | 0x10;
              uVar10 = 200000000;
            }
            if (((int)(uVar14 << 0x19) < 0) && ((int)(uVar15 << 0x1a) < 0)) {
              uVar11 = uVar11 | 0x20;
              uVar10 = 200000000;
            }
            if (((int)(uVar14 << 0x10) < 0) && ((int)(uVar15 << 0x19) < 0)) {
              uVar11 = uVar11 | 0x40;
              uVar10 = 200000000;
            }
            uVar18 = (uint)(cVar4 != '\0');
            if (((int)(uVar14 << 0xf) < 0) && ((int)(uVar15 << 0x18) < 0)) {
              uVar18 = uVar18 & uVar14 >> 0x14;
              uVar11 = uVar11 | 0x80;
              uVar10 = 200000000;
joined_r0x000146c4:
              if (uVar18 != 0) {
                uVar11 = uVar11 | 0x100;
              }
            }
            else if ((uVar18 & uVar14 >> 0x14) != 0) {
              uVar18 = uVar11 & 0xc0;
              goto joined_r0x000146c4;
            }
            piVar5[0x8e] = uVar19;
            piVar5[0x8f] = uVar10;
            piVar5[0xca] = uVar11;
            *(undefined1 *)((int)piVar5 + 0x29f) = *(undefined1 *)(iVar6 + 0xd9);
            *(undefined1 *)((int)piVar5 + 0x2a1) = *(undefined1 *)(iVar6 + 0xdf);
            *(undefined1 *)((int)piVar5 + 0x2a2) = *(undefined1 *)(iVar6 + 0xe0);
            if (bVar12 < 3) {
              *(undefined1 *)(piVar5 + 0xa8) = *(undefined1 *)(iVar6 + 0xdd);
              *(undefined1 *)((int)piVar5 + 0x2a3) = *(undefined1 *)(iVar6 + 0xe5);
              *(undefined1 *)(piVar5 + 0xa9) = *(undefined1 *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x2a5) = *(undefined1 *)(iVar6 + 0xe7);
              *(undefined1 *)((int)piVar5 + 0x2a6) = *(undefined1 *)(iVar6 + 0xe8);
              *(undefined1 *)((int)piVar5 + 0x293) = *(undefined1 *)(iVar6 + 0xa0);
              *(undefined1 *)((int)piVar5 + 0x299) = *(undefined1 *)(iVar6 + 0xc5);
LAB_0001461e:
              cVar4 = *(char *)(iVar6 + 0xb5);
              piVar5[0x8b] = 500;
              *(char *)((int)piVar5 + 0x295) = cVar4;
              *(char *)(piVar5 + 0x59) = -(cVar4 != '\0');
LAB_0001463a:
              piVar5[0x9f] = 0x200;
            }
            else {
              bVar3 = *(byte *)(iVar6 + 0xd9);
              *(undefined1 *)((int)piVar5 + 0x21d) = *(undefined1 *)(iVar6 + 0xb3);
              iVar16 = (short)(ushort)*(byte *)(iVar6 + 199) * 10;
              if ((short)(ushort)*(byte *)(iVar6 + 199) * 10 - 1U < 299) {
                iVar16 = 300;
              }
              piVar5[0x89] = iVar16;
              if (bVar3 - 1 < 0x17) {
                piVar5[0x8a] = 1 << *(sbyte *)(iVar6 + 0xd9);
              }
              *(undefined1 *)((int)piVar5 + 0x219) = *(undefined1 *)(iVar6 + 0xaf);
              piVar5[0x92] = (uint)*(byte *)(iVar6 + 0xdf) * 300;
              piVar5[0x91] = (uint)*(byte *)(iVar6 + 0xe0) << 10;
              *(undefined1 *)((int)piVar5 + 0x21b) = *(undefined1 *)(iVar6 + 0xde);
              if ((*(byte *)(iVar6 + 0xe2) != 0) && (-1 < *(int *)(iVar8 + 0x178) << 0x1f)) {
                iVar8 = piVar5[0x10c];
                piVar5[iVar8 * 9 + 0xcd] = (uint)*(byte *)(iVar6 + 0xe2) << 0x11;
                piVar5[iVar8 * 9 + 0xce] = 1;
                sprintf((char *)(piVar5 + iVar8 * 9 + 0xcf),"boot%d",0);
                iVar8 = piVar5[0x10c];
                iVar16 = iVar8 + 1;
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 1;
                piVar5[iVar8 * 9 + 0xd5] = 2;
                piVar5[0x10c] = iVar16;
                bVar12 = *(byte *)(iVar6 + 0xe2);
                piVar5[iVar16 * 9 + 0xce] = 2;
                piVar5[iVar16 * 9 + 0xcd] = (uint)bVar12 << 0x11;
                sprintf((char *)(piVar5 + iVar16 * 9 + 0xcf),"boot%d",1);
                iVar8 = piVar5[0x10c];
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 1;
                piVar5[iVar8 * 9 + 0xd5] = 2;
                bVar12 = *(byte *)(piVar5 + 0x86);
                piVar5[0x10c] = iVar8 + 1;
              }
              *(undefined1 *)(piVar5 + 0xa8) = *(undefined1 *)(iVar6 + 0xdd);
              *(undefined1 *)((int)piVar5 + 0x2a3) = *(undefined1 *)(iVar6 + 0xe5);
              *(undefined1 *)(piVar5 + 0xa9) = *(undefined1 *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x2a5) = *(undefined1 *)(iVar6 + 0xe7);
              *(undefined1 *)((int)piVar5 + 0x2a6) = *(undefined1 *)(iVar6 + 0xe8);
              *(undefined1 *)((int)piVar5 + 0x293) = *(undefined1 *)(iVar6 + 0xa0);
              *(undefined1 *)((int)piVar5 + 0x299) = *(undefined1 *)(iVar6 + 0xc5);
              if (bVar12 < 4) goto LAB_0001461e;
              bVar12 = *(byte *)(iVar6 + 0x9b);
              piVar5[0x98] = -0x16;
              piVar5[0x99] = -1;
              piVar5[0x9a] = -0x16;
              *(byte *)(piVar5 + 0x96) = bVar12 & 1;
              uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
              if (((int)(uVar14 << 0x1e) < 0) && ((int)((uint)*(byte *)(iVar6 + 0x9c) << 0x1f) < 0))
              {
                if ((bVar12 & 1) == 0) {
                  iVar8 = *(int *)(*piVar5 + 0x34);
                  if (iVar8 == 0) {
                    iVar8 = *(int *)(*piVar5 + 0x10);
                  }
                  printk(&_LC24,iVar8);
                  uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
                }
                else {
                  uVar11 = (uint)*(byte *)(iVar6 + 0x8b) * 0x1000000;
                  uVar14 = (uint)*(byte *)(iVar6 + 0x8a) * 0x10000;
                  iVar8 = piVar5[0x53];
                  uVar19 = uVar11 + uVar14;
                  uVar10 = (uint)*(byte *)(iVar6 + 0x89) * 0x100;
                  uVar18 = uVar19 + *(byte *)(iVar6 + 0x88);
                  uVar15 = uVar18 + uVar10;
                  iVar16 = (uint)CARRY4(uVar11,uVar14) +
                           (uint)CARRY4(uVar19,(uint)*(byte *)(iVar6 + 0x88)) +
                           (uint)CARRY4(uVar18,uVar10);
                  bVar12 = *(byte *)(iVar6 + 0xe0);
                  bVar20 = iVar8 << 0x1d < 0;
                  bVar3 = *(byte *)(iVar6 + 0xdd);
                  if (bVar20) {
                    iVar8 = uVar15 * 0x200;
                  }
                  piVar5[0x98] = uVar15;
                  piVar5[0x99] = iVar16;
                  if (bVar20) {
                    piVar5[0x98] = iVar8;
                    piVar5[0x99] = iVar16 * 0x200 | uVar15 >> 0x17;
                  }
                  piVar5[0x9a] = (int)(short)(ushort)bVar12 * (int)(short)(ushort)bVar3 *
                                 ((uint)*(byte *)(iVar6 + 0x8d) * 0x100 +
                                  (uint)*(byte *)(iVar6 + 0x8e) * 0x10000 +
                                 (uint)*(byte *)(iVar6 + 0x8c)) * 0x200;
                  uVar14 = (uint)*(byte *)(iVar6 + 0xa0);
                }
              }
              if ((int)(uVar14 << 0x1f) < 0) {
                bVar12 = *(byte *)(iVar6 + 0xe0);
                bVar3 = *(byte *)(iVar6 + 0xdd);
                iVar8 = 0;
                iVar16 = iVar6;
                do {
                  cVar4 = *(char *)(iVar16 + 0x8f);
                  if (((cVar4 != '\0') || (*(char *)(iVar16 + 0x90) != '\0')) ||
                     (*(char *)(iVar16 + 0x91) != '\0')) {
                    if ((char)piVar5[0x96] == '\0') {
                      iVar8 = *(int *)(*piVar5 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(*piVar5 + 0x10);
                      }
                      printk(&_LC25,iVar8);
                      break;
                    }
                    uVar1 = *(undefined1 *)(iVar16 + 0x90);
                    iVar9 = piVar5[0x10c];
                    piVar5[iVar9 * 9 + 0xce] = iVar8 + 4;
                    piVar5[iVar9 * 9 + 0xcd] =
                         (int)(short)(ushort)bVar12 * (int)(short)(ushort)bVar3 *
                         (uint)CONCAT11(uVar1,cVar4) * 0x80000;
                    sprintf((char *)(piVar5 + iVar9 * 9 + 0xcf),"gp%d",iVar8);
                    iVar9 = piVar5[0x10c];
                    *(undefined1 *)(piVar5 + iVar9 * 9 + 0xd4) = 0;
                    piVar5[iVar9 * 9 + 0xd5] = 4;
                    piVar5[0x10c] = iVar9 + 1;
                  }
                  iVar8 = iVar8 + 1;
                  iVar16 = iVar16 + 3;
                } while (iVar8 != 4);
              }
              bVar12 = *(byte *)(piVar5 + 0x86);
              piVar5[0x93] = (uint)*(byte *)(iVar6 + 0xe5);
              piVar5[0x94] = (uint)*(byte *)(iVar6 + 0xe6);
              *(undefined1 *)((int)piVar5 + 0x21a) = *(undefined1 *)(iVar6 + 0xe7);
              piVar5[0x95] = (uint)*(byte *)(iVar6 + 0xe8) * 300;
              bVar3 = *(byte *)(iVar6 + 0xad);
              *(undefined1 *)(piVar5 + 0xa2) = 1;
              piVar5[0xa1] = (uint)bVar3;
              *(undefined1 *)((int)piVar5 + 0x29b) = *(undefined1 *)(iVar6 + 200);
              *(undefined1 *)(piVar5 + 0xa7) = *(undefined1 *)(iVar6 + 0xc9);
              *(undefined1 *)((int)piVar5 + 0x29d) = *(undefined1 *)(iVar6 + 0xca);
              *(undefined1 *)((int)piVar5 + 0x29e) = *(undefined1 *)(iVar6 + 0xcb);
              *(undefined1 *)((int)piVar5 + 0x2a7) = *(undefined1 *)(iVar6 + 0xec);
              *(undefined1 *)(piVar5 + 0xaa) = *(undefined1 *)(iVar6 + 0xed);
              *(undefined1 *)((int)piVar5 + 0x2a9) = *(undefined1 *)(iVar6 + 0xee);
              *(undefined1 *)((int)piVar5 + 0x2aa) = *(undefined1 *)(iVar6 + 0xef);
              *(undefined1 *)((int)piVar5 + 0x2ab) = *(undefined1 *)(iVar6 + 0xfd);
              if (bVar12 < 5) goto LAB_0001461e;
              if (*(ushort *)((int)piVar5 + 0x1e6) < 0x7da) {
                *(ushort *)((int)piVar5 + 0x1e6) = *(ushort *)((int)piVar5 + 0x1e6) + 0x10;
              }
              if ((int)((uint)*(byte *)(iVar6 + 0x1f6) << 0x1f) < 0) {
                *(undefined1 *)(piVar5 + 0x9e) = 1;
                *(byte *)((int)piVar5 + 0x279) = *(byte *)(iVar6 + 0xa3) & 1;
                *(undefined1 *)(piVar5 + 0xab) = *(undefined1 *)(iVar6 + 0xf6);
              }
              if ((-1 < piVar5[0x54] << 0x12) && ((int)((uint)*(byte *)(iVar6 + 0x1f7) << 0x1f) < 0)
                 ) {
                *(undefined1 *)((int)piVar5 + 0x271) = 1;
                if ((*(byte *)(iVar6 + 0x1f7) & 2) == 0) {
                  iVar8 = 0xd;
                }
                else {
                  iVar8 = 0xc;
                }
                piVar5[0x9d] = iVar8;
                *(char *)((int)piVar5 + 0x29a) = *(char *)(iVar6 + 0xc6) * '\n';
              }
              *(undefined1 *)(piVar5 + 0x87) = *(undefined1 *)(iVar6 + 0xa6);
              *(undefined1 *)((int)piVar5 + 0x21f) = *(undefined1 *)(iVar6 + 0xa2);
              bVar3 = *(byte *)(iVar6 + 0xa8);
              *(byte *)(piVar5 + 0xa5) = bVar3;
              if ((bVar3 != 0) && (*(int *)(*piVar5 + 0x174) << 1 < 0)) {
                iVar8 = piVar5[0x10c];
                piVar5[iVar8 * 9 + 0xcd] = (uint)bVar3 << 0x11;
                piVar5[iVar8 * 9 + 0xce] = 3;
                sprintf((char *)(piVar5 + iVar8 * 9 + 0xcf),"rpmb",0);
                iVar8 = piVar5[0x10c];
                *(undefined1 *)(piVar5 + iVar8 * 9 + 0xd4) = 0;
                piVar5[iVar8 * 9 + 0xd5] = 8;
                piVar5[0x10c] = iVar8 + 1;
                bVar12 = *(byte *)(piVar5 + 0x86);
              }
              cVar4 = *(char *)(iVar6 + 0xb5);
              piVar5[0x8b] = 500;
              *(char *)((int)piVar5 + 0x295) = cVar4;
              *(char *)(piVar5 + 0x59) = -(cVar4 != '\0');
              if (bVar12 < 6) goto LAB_0001463a;
              piVar5[0xad] = piVar5[0xad] | 1;
              piVar5[0x8b] = (uint)*(byte *)(iVar6 + 0xf8) * 10;
              piVar5[0x8c] = (uint)*(byte *)(iVar6 + 0xf7) * 10;
              piVar5[0x9b] = *(int *)(iVar6 + 0xf9);
              if (*(char *)(iVar6 + 0x3d) == '\x01') {
                iVar8 = 0x1000;
              }
              else {
                iVar8 = 0x200;
              }
              piVar5[0x9f] = iVar8;
              uVar14 = *(byte *)(iVar6 + 499) & 1;
              if ((*(byte *)(iVar6 + 499) & 1) != 0) {
                if (*(byte *)(iVar6 + 0x1f2) < 9) {
                  uVar14 = iVar8 << (uint)*(byte *)(iVar6 + 0x1f2);
                }
                else {
                  uVar14 = 0;
                }
              }
              piVar5[0xa0] = uVar14;
              *(undefined1 *)(piVar5 + 0x88) = *(undefined1 *)(iVar6 + 500);
              *(undefined1 *)((int)piVar5 + 0x221) = *(undefined1 *)(iVar6 + 0x1f5);
              if (bVar12 != 6) {
                uVar17 = *(undefined4 *)(iVar6 + 0x102);
                *(undefined4 *)((int)piVar5 + 0x28a) = *(undefined4 *)(iVar6 + 0xfe);
                *(undefined4 *)((int)piVar5 + 0x28e) = uVar17;
                bVar12 = 0;
                if ((int)((uint)*(byte *)(iVar6 + 0x1ed) << 0x1f) < 0) {
                  bVar12 = *(byte *)(iVar6 + 0xa9) & 1 ^ 1;
                }
                *(byte *)((int)piVar5 + 0x289) = bVar12;
                kfree(local_3c);
                goto LAB_000144ee;
              }
            }
            kfree(local_3c);
          }
          else {
            if (piVar7 != (int *)0xfffffff2 && ((int)piVar7 + 0x26U & 0xffffffef) != 0)
            goto LAB_00013772;
            iVar8 = *piVar5;
            iVar6 = *(int *)(iVar8 + 0x34);
            if (piVar5[0x84] == 0x200000) {
              if (iVar6 == 0) {
                iVar6 = *(int *)(iVar8 + 0x10);
              }
              printk(&_LC20,iVar6);
              goto LAB_00013772;
            }
            if (iVar6 == 0) {
              iVar6 = *(int *)(iVar8 + 0x10);
            }
            printk(&_LC21,iVar6);
          }
        }
LAB_000144ee:
        if (local_40 << 1 < 0) {
          piVar5[0x53] = piVar5[0x53] | 4;
        }
        if ((int)((uint)*(byte *)((int)piVar5 + 0x219) << 0x1f) < 0) {
          iVar6 = piVar5[0x91];
        }
        else {
          iVar6 = piVar5[0x81];
        }
        piVar5[0x55] = iVar6;
        mmc_init_erase(piVar5);
      }
      if (((char)piVar5[0x96] != '\0') ||
         ((2 < *(byte *)(piVar5 + 0x86) && (*(int *)(param_1 + 0x178) << 0x16 < 0)))) {
        piVar7 = (int *)mmc_switch(piVar5,1,0xaf,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x219) = 1;
          piVar5[0x55] = piVar5[0x91];
          mmc_init_erase(piVar5);
        }
        else {
          piVar5[0x98] = -0x16;
          piVar5[0x99] = -1;
          piVar5[0x9a] = -0x16;
        }
      }
      if ((*(byte *)((int)piVar5 + 0x21d) & 7) != 0) {
        bVar12 = *(byte *)((int)piVar5 + 0x21d) & 0xf8;
        *(byte *)((int)piVar5 + 0x21d) = bVar12;
        piVar7 = (int *)mmc_switch(piVar5,1,0xb3,bVar12,piVar5[0x89]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
      }
      if (5 < *(byte *)(piVar5 + 0x86)) {
        piVar7 = (int *)mmc_switch(piVar5,1,0x22,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)(piVar5 + 0x8d) = 1;
        }
      }
      iVar6 = mmc_can_ext_csd(piVar5);
      if (iVar6 != 0) {
        uVar14 = piVar5[0xca];
        if ((int)(uVar14 << 0x17) < 0) {
          iVar6 = *piVar5;
          if (*(int *)(iVar6 + 0x174) << 0x19 < 0) {
            if ((int)(uVar14 << 0x18) < 0) {
              piVar7 = (int *)__mmc_set_signal_voltage(iVar6,2);
              if (piVar7 == (int *)0x0) {
LAB_00013830:
                piVar7 = (int *)FUN_000133d8(piVar5);
                if ((-1 < (int)piVar7) &&
                   (piVar7 = (int *)FUN_00013124(piVar5), piVar7 == (int *)0x0)) {
                  mmc_set_clock(iVar6,piVar5[0x8e]);
                  piVar7 = (int *)FUN_00012fe4(piVar5);
                  if (piVar7 == (int *)0x0) {
                    piVar7 = (int *)mmc_switch(piVar5,1,0xb7,0x86,piVar5[0x8b]);
                    if (piVar7 != (int *)0x0) {
                      iVar8 = *(int *)(iVar6 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(iVar6 + 0x10);
                      }
                      printk(&_LC28,iVar8,piVar7);
                      iVar6 = *piVar5;
                      goto LAB_00013ea6;
                    }
                    FUN_000133a8(piVar5);
                    piVar7 = (int *)__mmc_switch(piVar5,1,0xb9,(piVar5[0xcb] & 0xfU) << 4 | 3,
                                                 piVar5[0x8b],1,0,1);
                    if (piVar7 == (int *)0x0) {
                      mmc_set_timing(iVar6,10);
                      *(undefined1 *)(iVar6 + 0x1a5) = 1;
                      pcVar13 = *(code **)(*(int *)(iVar6 + 0x144) + 0x30);
                      if (pcVar13 != (code *)0x0) {
                        (*pcVar13)(iVar6,iVar6 + 0x198);
                      }
                      piVar7 = (int *)FUN_00012fe4(piVar5);
                      if (piVar7 == (int *)0x0) goto LAB_000138e0;
                    }
                    else {
                      iVar8 = *(int *)(iVar6 + 0x34);
                      if (iVar8 == 0) {
                        iVar8 = *(int *)(iVar6 + 0x10);
                      }
                      printk(&_LC29,iVar8,piVar7);
                    }
                  }
                }
              }
              else if (piVar5[0xca] << 0x19 < 0) goto LAB_00013820;
            }
            else {
              if (-1 < (int)(uVar14 << 0x19)) {
                piVar7 = (int *)0xffffffea;
                goto LAB_00013ea6;
              }
LAB_00013820:
              piVar7 = (int *)__mmc_set_signal_voltage(iVar6,1);
              if (piVar7 == (int *)0x0) goto LAB_00013830;
            }
            iVar6 = *piVar5;
          }
          else {
            piVar7 = (int *)0xfffffdf4;
          }
LAB_00013ea6:
          iVar8 = *(int *)(iVar6 + 0x34);
          if (iVar8 == 0) {
            iVar8 = *(int *)(iVar6 + 0x10);
          }
          printk(&_LC3,iVar8,"mmc_select_hs400es",piVar7);
        }
        else if ((uVar14 & 0x30) == 0) {
          if ((uVar14 & 3) == 0) goto LAB_000138e0;
          piVar7 = (int *)FUN_00013124(piVar5);
        }
        else {
          iVar6 = *piVar5;
          uVar1 = *(undefined1 *)(iVar6 + 0x1a3);
          if ((int)(uVar14 << 0x1a) < 0) {
            piVar7 = (int *)__mmc_set_signal_voltage(iVar6,2);
            if (piVar7 != (int *)0x0) {
              if (-1 < piVar5[0xca] << 0x1b) goto LAB_00013730;
              goto LAB_00013b9a;
            }
          }
          else {
            if (-1 < (int)(uVar14 << 0x1b)) {
              piVar7 = (int *)0xffffffea;
              goto LAB_000137ca;
            }
LAB_00013b9a:
            piVar7 = (int *)__mmc_set_signal_voltage(iVar6,1);
            if (piVar7 != (int *)0x0) goto LAB_00013730;
          }
          FUN_000133a8(piVar5);
          piVar7 = (int *)FUN_000133d8(piVar5);
          if ((int)piVar7 < 1) {
LAB_00013bbc:
            if (piVar7 == (int *)0x0) goto LAB_000138e0;
          }
          else {
            piVar7 = (int *)__mmc_switch(piVar5,1,0xb9,(piVar5[0xcb] & 0xfU) << 4 | 2,piVar5[0x8b],1
                                         ,0,1);
            if (piVar7 == (int *)0x0) {
              uVar2 = *(undefined1 *)(iVar6 + 0x1a2);
              mmc_set_timing(iVar6,9);
              piVar7 = (int *)FUN_00012fe4(piVar5);
              if (piVar7 != (int *)0xffffffb6) goto LAB_00013bbc;
              mmc_set_timing(iVar6,uVar2);
            }
          }
          iVar6 = __mmc_set_signal_voltage(iVar6,uVar1);
          iVar8 = *(int *)(*piVar5 + 0x34);
          if (iVar6 != 0) {
            piVar7 = (int *)0xfffffffb;
          }
          if (iVar8 == 0) {
            iVar8 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC3,iVar8,"mmc_select_hs200",piVar7);
        }
LAB_00013730:
        if (!(piVar7 == (int *)0x0 || piVar7 == (int *)0xffffffb6)) goto LAB_000137ca;
      }
LAB_000138e0:
      FUN_00012f9c(piVar5);
      iVar6 = *piVar5;
      if (*(char *)(iVar6 + 0x1a2) == '\t') {
        if ((((piVar5[0xca] & 0xc0U) != 0) && (*(char *)(iVar6 + 0x1a1) == '\x03')) &&
           (pcVar13 = *(code **)(*(int *)(iVar6 + 0x144) + 0x2c), pcVar13 != (code *)0x0)) {
          (*pcVar13)(iVar6,iVar6 + 0x198);
        }
        piVar7 = (int *)mmc_execute_tuning(piVar5);
        if ((piVar7 != (int *)0x0) || (piVar7 = (int *)FUN_00013000(piVar5), piVar7 != (int *)0x0))
        goto LAB_000137ca;
LAB_0001454a:
        iVar6 = *piVar5;
      }
      else if (*(char *)(iVar6 + 0x1a5) == '\0') {
        iVar8 = FUN_000133d8(piVar5);
        iVar6 = *piVar5;
        if (((0 < iVar8) && (*(byte *)(iVar6 + 0x1a2) - 1 < 2)) &&
           (((piVar5[0xca] & 0xcU) != 0 && (uVar14 = (uint)*(byte *)(iVar6 + 0x1a1), uVar14 != 0))))
        {
          if (uVar14 == 3) {
            uVar17 = 6;
          }
          else {
            uVar17 = 5;
          }
          piVar7 = (int *)mmc_switch(piVar5,1,0xb7,uVar17,piVar5[0x8b]);
          if (piVar7 != (int *)0x0) {
            iVar8 = *(int *)(iVar6 + 0x34);
            if (iVar8 == 0) {
              iVar8 = *(int *)(iVar6 + 0x10);
            }
            printk(&_LC30,iVar8,1 << uVar14);
            goto LAB_000137ca;
          }
          iVar8 = piVar5[0xca];
          if (iVar8 << 0x1c < 0) {
            iVar8 = __mmc_set_signal_voltage(iVar6,2);
            if (iVar8 != 0) {
              iVar8 = piVar5[0xca];
              goto LAB_00013b32;
            }
          }
          else {
LAB_00013b32:
            if (((-1 < iVar8 << 0x1d) || (iVar8 = __mmc_set_signal_voltage(iVar6,1), iVar8 != 0)) &&
               (piVar7 = (int *)__mmc_set_signal_voltage(iVar6,0), piVar7 != (int *)0x0))
            goto LAB_000137ca;
          }
          mmc_set_timing(iVar6,8);
          goto LAB_0001454a;
        }
      }
      iVar8 = mmc_can_ext_csd(piVar5);
      if ((iVar8 != 0) && (uVar14 = (uint)*(byte *)(iVar6 + 0x1a1), uVar14 != 0)) {
        uVar15 = piVar5[0xca];
        if ((uVar15 & 0xc) == 0) {
          if (uVar14 == 3) {
            uVar10 = 2;
          }
          else {
            uVar10 = 1;
          }
        }
        else if (uVar14 == 3) {
          uVar10 = 6;
        }
        else {
          uVar10 = 5;
        }
        iVar8 = *piVar5;
        uVar11 = (uint)*(ushort *)(iVar8 + 0x19c);
        iVar16 = 1 << (uVar11 & 0xff);
        if (uVar11 == 7) {
          uVar11 = *(uint *)(iVar8 + 0x198);
          if (uVar11 < 0x18cba81) {
            uVar11 = (uint)*(byte *)(piVar5 + 0xa7);
          }
          else if (uVar11 < 0x3197501) {
            if (2 < uVar10) {
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2a9);
              goto LAB_00013970;
            }
            uVar11 = (uint)*(byte *)((int)piVar5 + 0x29b);
          }
          else if (uVar11 < 0xbebc201) {
            uVar11 = (uint)*(byte *)((int)piVar5 + 0x2a7);
          }
          else {
LAB_0001467c:
            uVar11 = 0;
          }
LAB_00013e3a:
          if ((uVar10 & 6) == 0) {
            uVar11 = uVar11 & 0xf;
          }
          else {
LAB_00013970:
            uVar11 = uVar11 >> 4;
          }
          if ((uVar11 == 0) || (iVar8 = mmc_switch(piVar5,1,0xbb,uVar11,piVar5[0x8b]), iVar8 == 0))
          goto LAB_000139a6;
        }
        else {
          if (0x7f < iVar16) {
            if (uVar11 != 0x13) {
              if (iVar16 < 0x80001) {
                if (uVar11 != 0x11) {
                  if (iVar16 < 0x20001) {
                    uVar11 = iVar16 - 0x8000U & 0xffff7fff;
                    goto joined_r0x00013e82;
                  }
                  if (uVar11 != 0x12) goto LAB_00013e54;
                }
              }
              else if (uVar11 != 0x16) {
                if (iVar16 < 0x400001) {
                  uVar11 = iVar16 - 0x100000U & 0xffefffff;
joined_r0x00013e82:
                  if (uVar11 != 0) goto LAB_00013e54;
                }
                else if (uVar11 != 0x17) goto LAB_00013e54;
              }
            }
            uVar11 = *(uint *)(iVar8 + 0x198);
            if (uVar11 < 0x18cba81) {
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x29e);
              goto LAB_00013e3a;
            }
            if (uVar11 < 0x3197501) {
              if (uVar10 < 3) {
                uVar11 = (uint)*(byte *)((int)piVar5 + 0x29d);
                goto LAB_00013e3a;
              }
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2aa);
            }
            else {
              if (200000000 < uVar11) goto LAB_0001467c;
              if (uVar10 != 6) {
                uVar11 = (uint)*(byte *)(piVar5 + 0xaa);
                goto LAB_00013e3a;
              }
              uVar11 = (uint)*(byte *)((int)piVar5 + 0x2ab);
            }
            goto LAB_00013970;
          }
LAB_00013e54:
          iVar16 = *(int *)(iVar8 + 0x34);
          if (iVar16 == 0) {
            iVar16 = *(int *)(iVar8 + 0x10);
          }
          printk(&_LC31,iVar16);
        }
        iVar8 = *(int *)(iVar6 + 0x34);
        if (iVar8 == 0) {
          iVar8 = *(int *)(iVar6 + 0x10);
        }
        printk(&_LC32,iVar8,1 << uVar14,uVar15 & 0xc);
      }
LAB_000139a6:
      if (*(char *)((int)piVar5 + 0x271) != '\0') {
        piVar7 = (int *)mmc_switch(piVar5,1,0xa1,1,piVar5[0x8b]);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)(piVar5 + 0x9c) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC33,iVar6);
          *(undefined1 *)(piVar5 + 0x9c) = 0;
        }
      }
      if (piVar5[0x9b] != 0) {
        uVar14 = piVar5[0x8b];
        if (uVar14 < 0x640) {
          uVar14 = 0x640;
        }
        piVar7 = (int *)mmc_switch(piVar5,1,0x21,1,uVar14);
        if (piVar7 != (int *)0x0 && piVar7 != (int *)0xffffffb6) goto LAB_000137ca;
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x21e) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC34,iVar6,piVar7);
          *(undefined1 *)((int)piVar5 + 0x21e) = 0;
        }
      }
      if (((*(byte *)(piVar5 + 0x88) < 3) || (*(byte *)((int)piVar5 + 0x221) < 5)) ||
         ((*(uint *)(param_1 + 0x178) & 0x3000) == 0)) {
LAB_000139fc:
        if (param_3 == (int *)0x0) {
          *(int **)(param_1 + 0x1dc) = piVar5;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
      piVar7 = (int *)mmc_switch(piVar5,1,0x38,8,piVar5[0x8b]);
      if (piVar7 == (int *)0x0 || piVar7 == (int *)0xffffffb6) {
        if (piVar7 == (int *)0x0) {
          *(undefined1 *)((int)piVar5 + 0x222) = 1;
        }
        else {
          iVar6 = *(int *)(*piVar5 + 0x34);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*piVar5 + 0x10);
          }
          printk(&_LC35,iVar6);
          *(undefined1 *)((int)piVar5 + 0x222) = 0;
        }
        goto LAB_000139fc;
      }
    }
  }
  else {
    piVar7 = (int *)mmc_set_relative_addr(piVar5);
    if (piVar7 == (int *)0x0) {
      mmc_set_bus_mode(param_1,2);
      goto LAB_00013688;
    }
  }
LAB_000137ca:
  if (param_3 != (int *)0x0) {
    return piVar7;
  }
LAB_00013772:
  mmc_remove_card(piVar5);
  return piVar7;
}
