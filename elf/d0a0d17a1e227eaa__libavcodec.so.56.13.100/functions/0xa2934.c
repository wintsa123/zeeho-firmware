// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CONCAT17、CONCAT16、SUB82、CONCAT15、UnsignedSaturate，操作全局量 LAB_000a2d08、DAT_0040c8b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a2934
// 地址：0xa2934
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2934(int param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined8 local_30;

  iVar9 = *(int *)(param_1 + 0x224) * 0x10;
  iVar11 = *(int *)(param_1 + 0x3f0) + iVar9;
  iVar5 = *(int *)(param_1 + 0x224) * 10 + 8;
  iVar3 = *(int *)(param_1 + 0x344) * 0xf;
  *(undefined1 *)(param_1 + 0x444) = *(undefined1 *)(iVar11 + 0xf);
  *(undefined1 *)(param_1 + 0x445) = *(undefined1 *)(*(int *)(param_1 + 0x3f4) + iVar5);
  iVar13 = *(int *)(param_1 + 0x238) + iVar3;
  *(undefined1 *)(param_1 + 0x446) = *(undefined1 *)(*(int *)(param_1 + 0x3f8) + iVar5);
  uVar2 = *(undefined4 *)(iVar13 + 4);
  uVar6 = *(undefined4 *)(iVar13 + 0xc);
  uVar4 = *(undefined4 *)(iVar13 + 8);
  *(undefined4 *)(*(int *)(param_1 + 0x3f0) + iVar9) =
       *(undefined4 *)(*(int *)(param_1 + 0x238) + iVar3);
  *(undefined4 *)(iVar11 + 4) = uVar2;
  *(undefined4 *)(iVar11 + 8) = uVar4;
  *(undefined4 *)(iVar11 + 0xc) = uVar6;
  iVar3 = *(int *)(param_1 + 0x348) * 7;
  iVar5 = *(int *)(param_1 + 0x3f4);
  iVar9 = *(int *)(param_1 + 0x224) * 10 + 1;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x23c) + iVar3 + 4);
  *(undefined4 *)(iVar5 + iVar9) = *(undefined4 *)(*(int *)(param_1 + 0x23c) + iVar3);
  *(undefined4 *)(iVar5 + iVar9 + 4) = uVar2;
  iVar3 = *(int *)(param_1 + 0x348) * 7;
  iVar5 = *(int *)(param_1 + 0x3f8);
  iVar9 = *(int *)(param_1 + 0x224) * 10 + 1;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x240) + iVar3 + 4);
  *(undefined4 *)(iVar5 + iVar9) = *(undefined4 *)(*(int *)(param_1 + 0x240) + iVar3);
  *(undefined4 *)(iVar5 + iVar9 + 4) = uVar2;
  iVar5 = *(int *)(param_1 + 0x344);
  iVar13 = *(int *)(param_1 + 0x348);
  iVar3 = *(int *)(param_1 + 0x238);
  iVar9 = *(int *)(param_1 + 0x23c);
  iVar11 = *(int *)(param_1 + 0x240);
  if (iVar5 == 1 && iVar13 == 1) {
    *(undefined1 *)(param_1 + 0x3fd) = *(undefined1 *)(iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x3fe) = *(undefined1 *)(iVar3 + 0x10);
    *(undefined1 *)(param_1 + 0x417) = *(undefined1 *)(iVar9 + 7);
    *(undefined1 *)(param_1 + 0x421) = *(undefined1 *)(iVar11 + 7);
    *(undefined1 *)(param_1 + 0x3ff) = *(undefined1 *)(iVar3 + 0x11);
    *(undefined1 *)(param_1 + 0x400) = *(undefined1 *)(iVar3 + 0x12);
    *(undefined1 *)(param_1 + 0x418) = *(undefined1 *)(iVar9 + 8);
    *(undefined1 *)(param_1 + 0x422) = *(undefined1 *)(iVar11 + 8);
    *(undefined1 *)(param_1 + 0x401) = *(undefined1 *)(iVar3 + 0x13);
    *(undefined1 *)(param_1 + 0x402) = *(undefined1 *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + 0x419) = *(undefined1 *)(iVar9 + 9);
    *(undefined1 *)(param_1 + 0x423) = *(undefined1 *)(iVar11 + 9);
    *(undefined1 *)(param_1 + 0x403) = *(undefined1 *)(iVar3 + 0x15);
    *(undefined1 *)(param_1 + 0x404) = *(undefined1 *)(iVar3 + 0x16);
    *(undefined1 *)(param_1 + 0x41a) = *(undefined1 *)(iVar9 + 10);
    *(undefined1 *)(param_1 + 0x424) = *(undefined1 *)(iVar11 + 10);
    *(undefined1 *)(param_1 + 0x405) = *(undefined1 *)(iVar3 + 0x17);
    *(undefined1 *)(param_1 + 0x406) = *(undefined1 *)(iVar3 + 0x18);
    *(undefined1 *)(param_1 + 0x41b) = *(undefined1 *)(iVar9 + 0xb);
    *(undefined1 *)(param_1 + 0x425) = *(undefined1 *)(iVar11 + 0xb);
    *(undefined1 *)(param_1 + 0x407) = *(undefined1 *)(iVar3 + 0x19);
    *(undefined1 *)(param_1 + 0x408) = *(undefined1 *)(iVar3 + 0x1a);
    *(undefined1 *)(param_1 + 0x41c) = *(undefined1 *)(iVar9 + 0xc);
    *(undefined1 *)(param_1 + 0x426) = *(undefined1 *)(iVar11 + 0xc);
    *(undefined1 *)(param_1 + 0x409) = *(undefined1 *)(iVar3 + 0x1b);
    *(undefined1 *)(param_1 + 0x40a) = *(undefined1 *)(iVar3 + 0x1c);
    *(undefined1 *)(param_1 + 0x41d) = *(undefined1 *)(iVar9 + 0xd);
    *(undefined1 *)(param_1 + 0x427) = *(undefined1 *)(iVar11 + 0xd);
    *(undefined1 *)(param_1 + 0x40b) = *(undefined1 *)(iVar3 + 0x1d);
    *(undefined1 *)(param_1 + 0x40c) = *(undefined1 *)(iVar3 + 0x1e);
    *(undefined1 *)(param_1 + 0x41e) = *(undefined1 *)(iVar9 + 0xe);
    *(undefined1 *)(param_1 + 0x428) = *(undefined1 *)(iVar11 + 0xe);
  }
  else {
    *(undefined1 *)(param_1 + 0x3fd) = *(undefined1 *)(iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x3fe) = *(undefined1 *)(iVar3 + iVar5 + 0xf);
    *(undefined1 *)(param_1 + 0x417) = *(undefined1 *)(iVar9 + 7);
    *(undefined1 *)(param_1 + 0x421) = *(undefined1 *)(iVar11 + 7);
    iVar12 = iVar13 * 2 + 7;
    *(undefined1 *)(param_1 + 0x3ff) = *(undefined1 *)(iVar3 + iVar5 * 2 + 0xf);
    *(undefined1 *)(param_1 + 0x400) = *(undefined1 *)(iVar3 + iVar5 * 3 + 0xf);
    *(undefined1 *)(param_1 + 0x418) = *(undefined1 *)(iVar9 + iVar13 + 7);
    *(undefined1 *)(param_1 + 0x422) = *(undefined1 *)(iVar11 + iVar13 + 7);
    iVar14 = iVar13 * 3 + 7;
    *(undefined1 *)(param_1 + 0x401) = *(undefined1 *)(iVar3 + iVar5 * 4 + 0xf);
    *(undefined1 *)(param_1 + 0x402) = *(undefined1 *)(iVar5 * 5 + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x419) = *(undefined1 *)(iVar9 + iVar12);
    *(undefined1 *)(param_1 + 0x423) = *(undefined1 *)(iVar11 + iVar12);
    iVar12 = iVar13 * 4 + 7;
    *(undefined1 *)(param_1 + 0x403) = *(undefined1 *)(iVar3 + iVar5 * 6 + 0xf);
    *(undefined1 *)(param_1 + 0x404) = *(undefined1 *)(iVar5 * 7 + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x41a) = *(undefined1 *)(iVar9 + iVar14);
    *(undefined1 *)(param_1 + 0x424) = *(undefined1 *)(iVar11 + iVar14);
    iVar14 = iVar13 * 5 + 7;
    *(undefined1 *)(param_1 + 0x405) = *(undefined1 *)(iVar3 + iVar5 * 8 + 0xf);
    iVar15 = iVar13 * 6 + 7;
    iVar13 = iVar13 * 7 + 7;
    *(undefined1 *)(param_1 + 0x406) = *(undefined1 *)(iVar5 * 9 + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x41b) = *(undefined1 *)(iVar9 + iVar12);
    *(undefined1 *)(param_1 + 0x425) = *(undefined1 *)(iVar11 + iVar12);
    *(undefined1 *)(param_1 + 0x407) = *(undefined1 *)(iVar3 + iVar5 * 10 + 0xf);
    *(undefined1 *)(param_1 + 0x408) = *(undefined1 *)(iVar5 * 0xb + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x41c) = *(undefined1 *)(iVar9 + iVar14);
    *(undefined1 *)(param_1 + 0x426) = *(undefined1 *)(iVar11 + iVar14);
    *(undefined1 *)(param_1 + 0x409) = *(undefined1 *)(iVar3 + iVar5 * 0xc + 0xf);
    *(undefined1 *)(param_1 + 0x40a) = *(undefined1 *)(iVar5 * 0xd + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x41d) = *(undefined1 *)(iVar9 + iVar15);
    *(undefined1 *)(param_1 + 0x427) = *(undefined1 *)(iVar11 + iVar15);
    *(undefined1 *)(param_1 + 0x40b) = *(undefined1 *)(iVar3 + iVar5 * 0xe + 0xf);
    *(undefined1 *)(param_1 + 0x40c) = *(undefined1 *)(iVar5 * 0xf + iVar3 + 0xf);
    *(undefined1 *)(param_1 + 0x41e) = *(undefined1 *)(iVar9 + iVar13);
    *(undefined1 *)(param_1 + 0x428) = *(undefined1 *)(iVar11 + iVar13);
  }
  if (*(int *)(param_1 + 0x214) != 0) goto LAB_000a2d08;
  if (param_2 == 0) {
    uVar8 = 2;
    uVar10 = 2;
    uVar7 = 2;
    uVar17 = 2;
    local_30 = 2;
  }
  else {
    local_30 = 0;
    uVar7 = 0;
    uVar10 = uVar7;
    uVar8 = uVar7;
    if ((int)((uint)(byte)(&DAT_0040c8b0)[param_2] << 0x18) < 0) {
      if ((*(short *)(param_1 + 0x27e) == -2) || (*(short *)(param_1 + 0x286) == -2)) {
        uVar10 = 2;
        goto LAB_000a3148;
      }
      iVar9 = (int)*(short *)(param_1 + 0x278) - (int)*(short *)(param_1 + 0x280);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 4) {
        iVar9 = (int)*(short *)(param_1 + 0x27a) - (int)*(short *)(param_1 + 0x282);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        bVar16 = iVar9 == 3;
        if (iVar9 < 4) {
          bVar16 = *(short *)(param_1 + 0x27e) == *(short *)(param_1 + 0x286);
        }
        if (!bVar16) goto LAB_000a3144;
        if (5 < param_2) {
          iVar9 = (int)*(short *)(param_1 + 0x2d8) - (int)*(short *)(param_1 + 0x2e0);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            iVar9 = (int)*(short *)(param_1 + 0x2da) - (int)*(short *)(param_1 + 0x2e2);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if ((iVar9 < 4) && (*(short *)(param_1 + 0x2de) == *(short *)(param_1 + 0x2e6))) {
              uVar10 = 0;
              goto LAB_000a3148;
            }
          }
          goto LAB_000a3144;
        }
      }
      else {
LAB_000a3144:
        uVar10 = 1;
      }
LAB_000a3148:
      if ((*(short *)(param_1 + 0x29e) == -2) || (*(short *)(param_1 + 0x2a6) == -2)) {
        uVar8 = 2;
        goto LAB_000a319c;
      }
      iVar9 = (int)*(short *)(param_1 + 0x298) - (int)*(short *)(param_1 + 0x2a0);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 4) {
        iVar9 = (int)*(short *)(param_1 + 0x29a) - (int)*(short *)(param_1 + 0x2a2);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        bVar16 = iVar9 == 3;
        if (iVar9 < 4) {
          bVar16 = *(short *)(param_1 + 0x29e) == *(short *)(param_1 + 0x2a6);
        }
        if (!bVar16) goto LAB_000a3198;
        uVar8 = 0;
        if (5 < param_2) {
          iVar9 = (int)*(short *)(param_1 + 0x2f8) - (int)*(short *)(param_1 + 0x300);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            iVar9 = (int)*(short *)(param_1 + 0x2fa) - (int)*(short *)(param_1 + 0x302);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if ((iVar9 < 4) && (*(short *)(param_1 + 0x2fe) == *(short *)(param_1 + 0x306)))
            goto LAB_000a319c;
          }
          goto LAB_000a3198;
        }
      }
      else {
LAB_000a3198:
        uVar8 = 1;
      }
LAB_000a319c:
      local_30 = (ulonglong)CONCAT11(uVar8,uVar10) << 0x10;
    }
    if ((int)((uint)(byte)(&DAT_0040c8b0)[param_2] << 0x19) < 0) {
      if ((*(short *)(param_1 + 0x27e) == -2) || (*(short *)(param_1 + 0x29e) == -2)) {
        uVar17 = 2;
        goto LAB_000a2d94;
      }
      iVar9 = (int)*(short *)(param_1 + 0x278) - (int)*(short *)(param_1 + 0x298);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 4) {
        iVar9 = (int)*(short *)(param_1 + 0x27a) - (int)*(short *)(param_1 + 0x29a);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        bVar16 = iVar9 == 3;
        if (iVar9 < 4) {
          bVar16 = *(short *)(param_1 + 0x27e) == *(short *)(param_1 + 0x29e);
        }
        if (!bVar16) goto LAB_000a2d92;
        uVar17 = 0;
        if (5 < param_2) {
          iVar9 = (int)*(short *)(param_1 + 0x2d8) - (int)*(short *)(param_1 + 0x2f8);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            iVar9 = (int)*(short *)(param_1 + 0x2da) - (int)*(short *)(param_1 + 0x2fa);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar9 < 4) {
              uVar17 = *(short *)(param_1 + 0x2de) != *(short *)(param_1 + 0x2fe);
              goto LAB_000a2d94;
            }
          }
          goto LAB_000a2d92;
        }
      }
      else {
LAB_000a2d92:
        uVar17 = 1;
      }
LAB_000a2d94:
      if ((*(short *)(param_1 + 0x286) == -2) || (*(short *)(param_1 + 0x2a6) == -2)) {
        uVar19 = 2;
        goto LAB_000a2de8;
      }
      iVar9 = (int)*(short *)(param_1 + 0x280) - (int)*(short *)(param_1 + 0x2a0);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 4) {
        iVar9 = (int)*(short *)(param_1 + 0x282) - (int)*(short *)(param_1 + 0x2a2);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        bVar16 = iVar9 == 3;
        if (iVar9 < 4) {
          bVar16 = *(short *)(param_1 + 0x286) == *(short *)(param_1 + 0x2a6);
        }
        if (!bVar16) goto LAB_000a2de6;
        uVar19 = 0;
        if (5 < param_2) {
          iVar9 = (int)*(short *)(param_1 + 0x2e0) - (int)*(short *)(param_1 + 0x300);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            iVar9 = (int)*(short *)(param_1 + 0x2e2) - (int)*(short *)(param_1 + 0x302);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if (iVar9 < 4) {
              uVar19 = *(short *)(param_1 + 0x2e6) != *(short *)(param_1 + 0x306);
              goto LAB_000a2de8;
            }
          }
          goto LAB_000a2de6;
        }
      }
      else {
LAB_000a2de6:
        uVar19 = 1;
      }
LAB_000a2de8:
      local_30 = CONCAT17(uVar19,CONCAT16(uVar17,(undefined6)local_30));
    }
    lVar1 = local_30;
    if ((*(short *)(param_1 + 0x276) == -2) || (*(short *)(param_1 + 0x27e) == -2)) {
      uVar17 = 2;
      goto LAB_000a2e42;
    }
    iVar9 = (int)*(short *)(param_1 + 0x270) - (int)*(short *)(param_1 + 0x278);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 < 4) {
      iVar9 = (int)*(short *)(param_1 + 0x272) - (int)*(short *)(param_1 + 0x27a);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      bVar16 = iVar9 == 3;
      if (iVar9 < 4) {
        bVar16 = *(short *)(param_1 + 0x276) == *(short *)(param_1 + 0x27e);
      }
      if (!bVar16) goto LAB_000a2e3e;
      uVar17 = 0;
      if (5 < param_2) {
        iVar9 = (int)*(short *)(param_1 + 0x2d0) - (int)*(short *)(param_1 + 0x2d8);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 4) {
          iVar9 = (int)*(short *)(param_1 + 0x2d2) - (int)*(short *)(param_1 + 0x2da);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if ((iVar9 < 4) && (*(short *)(param_1 + 0x2d6) == *(short *)(param_1 + 0x2de)))
          goto LAB_000a2e42;
        }
        goto LAB_000a2e3e;
      }
    }
    else {
LAB_000a2e3e:
      uVar17 = 1;
    }
LAB_000a2e42:
    if ((*(short *)(param_1 + 0x296) == -2) || (*(short *)(param_1 + 0x29e) == -2)) {
      uVar7 = 2;
      uVar19 = 2;
      goto LAB_000a2e98;
    }
    iVar9 = (int)*(short *)(param_1 + 0x290) - (int)*(short *)(param_1 + 0x298);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 < 4) {
      iVar9 = (int)*(short *)(param_1 + 0x292) - (int)*(short *)(param_1 + 0x29a);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      bVar16 = iVar9 == 3;
      if (iVar9 < 4) {
        bVar16 = *(short *)(param_1 + 0x296) == *(short *)(param_1 + 0x29e);
      }
      if (!bVar16) goto LAB_000a2e94;
      uVar19 = 0;
      if (5 < param_2) {
        iVar9 = (int)*(short *)(param_1 + 0x2f0) - (int)*(short *)(param_1 + 0x2f8);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 4) {
          iVar9 = (int)*(short *)(param_1 + 0x2f2) - (int)*(short *)(param_1 + 0x2fa);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if ((iVar9 < 4) && (*(short *)(param_1 + 0x2f6) == *(short *)(param_1 + 0x2fe)))
          goto LAB_000a2e98;
        }
        goto LAB_000a2e94;
      }
    }
    else {
LAB_000a2e94:
      uVar7 = 1;
      uVar19 = 1;
    }
LAB_000a2e98:
    local_30._0_2_ = CONCAT11(uVar19,uVar17);
    if ((*(short *)(param_1 + 0x25e) == -2) || (*(short *)(param_1 + 0x27e) == -2)) {
      uVar19 = 2;
      goto LAB_000a2eec;
    }
    iVar9 = (int)*(short *)(param_1 + 600) - (int)*(short *)(param_1 + 0x278);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 < 4) {
      iVar9 = (int)*(short *)(param_1 + 0x25a) - (int)*(short *)(param_1 + 0x27a);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      bVar16 = iVar9 == 3;
      if (iVar9 < 4) {
        bVar16 = *(short *)(param_1 + 0x25e) == *(short *)(param_1 + 0x27e);
      }
      if (!bVar16) goto LAB_000a2eea;
      uVar19 = 0;
      if (5 < param_2) {
        iVar9 = (int)*(short *)(param_1 + 0x2b8) - (int)*(short *)(param_1 + 0x2d8);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 4) {
          iVar9 = (int)*(short *)(param_1 + 0x2ba) - (int)*(short *)(param_1 + 0x2da);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            uVar19 = *(short *)(param_1 + 0x2be) != *(short *)(param_1 + 0x2de);
            goto LAB_000a2eec;
          }
        }
        goto LAB_000a2eea;
      }
    }
    else {
LAB_000a2eea:
      uVar19 = 1;
    }
LAB_000a2eec:
    if ((*(short *)(param_1 + 0x266) == -2) || (*(short *)(param_1 + 0x286) == -2)) {
      uVar18 = 2;
      goto LAB_000a2f40;
    }
    iVar9 = (int)*(short *)(param_1 + 0x260) - (int)*(short *)(param_1 + 0x280);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar9 < 4) {
      iVar9 = (int)*(short *)(param_1 + 0x262) - (int)*(short *)(param_1 + 0x282);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      bVar16 = iVar9 == 3;
      if (iVar9 < 4) {
        bVar16 = *(short *)(param_1 + 0x266) == *(short *)(param_1 + 0x286);
      }
      if (!bVar16) goto LAB_000a2f3e;
      uVar18 = 0;
      if (5 < param_2) {
        iVar9 = (int)*(short *)(param_1 + 0x2c0) - (int)*(short *)(param_1 + 0x2e0);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 4) {
          iVar9 = (int)*(short *)(param_1 + 0x2c2) - (int)*(short *)(param_1 + 0x2e2);
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 4) {
            uVar18 = *(short *)(param_1 + 0x2c6) != *(short *)(param_1 + 0x2e6);
            goto LAB_000a2f40;
          }
        }
        goto LAB_000a2f3e;
      }
    }
    else {
LAB_000a2f3e:
      uVar18 = 1;
    }
LAB_000a2f40:
    local_30._6_2_ = SUB82(lVar1,6);
    local_30._0_6_ = CONCAT15(uVar18,CONCAT14(uVar19,(int)local_30));
    if (local_30._4_4_ == 0 && (int)local_30 == 0) goto LAB_000a2d08;
  }
  if (*(int *)(param_1 + 0x230) << 0x1f < 0) {
    iVar13 = *(int *)(param_1 + 0x35c) + *(int *)(param_1 + 0x244) + 1 >> 1;
    iVar11 = *(int *)(param_1 + 0x218) + iVar13;
    iVar13 = iVar13 + *(int *)(param_1 + 0x21c);
    iVar9 = UnsignedSaturate(iVar11,6);
    UnsignedDoesSaturate(iVar11,6);
    iVar11 = UnsignedSaturate(iVar13,6);
    UnsignedDoesSaturate(iVar13,6);
    (**(code **)(param_1 + 0x198))
              (iVar3,iVar5,(&DAT_0040c7b8)[iVar9],(&DAT_0040c778)[iVar11],(&DAT_0040c7f8)[iVar9],
               uVar17,uVar7);
    iVar9 = (int)((uint)(byte)(&DAT_0040c870)[*(int *)(param_1 + 0x35c)] +
                  (uint)(byte)(&DAT_0040c870)[*(int *)(param_1 + 0x244)] + 1) >> 1;
    iVar5 = *(int *)(param_1 + 0x218) + iVar9;
    iVar9 = iVar9 + *(int *)(param_1 + 0x21c);
    iVar3 = UnsignedSaturate(iVar5,6);
    UnsignedDoesSaturate(iVar5,6);
    iVar5 = UnsignedSaturate(iVar9,6);
    UnsignedDoesSaturate(iVar9,6);
    uVar7 = (&DAT_0040c778)[iVar5];
    uVar10 = (&DAT_0040c7f8)[iVar3];
    uVar8 = (&DAT_0040c7b8)[iVar3];
    (**(code **)(param_1 + 0x1a0))
              (*(undefined4 *)(param_1 + 0x23c),*(undefined4 *)(param_1 + 0x348),uVar8,uVar7,uVar10,
               (undefined1)local_30,local_30._1_1_);
    (**(code **)(param_1 + 0x1a0))
              (*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x348),uVar8,uVar7,uVar10,
               (undefined1)local_30,local_30._1_1_);
    iVar3 = *(int *)(param_1 + 0x238);
    iVar5 = *(int *)(param_1 + 0x344);
    uVar10 = local_30._2_1_;
    uVar8 = local_30._3_1_;
  }
  iVar11 = *(int *)(param_1 + 0x218) + *(int *)(param_1 + 0x35c);
  iVar9 = UnsignedSaturate(iVar11,6);
  UnsignedDoesSaturate(iVar11,6);
  iVar13 = *(int *)(param_1 + 0x21c) + *(int *)(param_1 + 0x35c);
  iVar11 = UnsignedSaturate(iVar13,6);
  UnsignedDoesSaturate(iVar13,6);
  uVar19 = (&DAT_0040c778)[iVar11];
  uVar7 = (&DAT_0040c7b8)[iVar9];
  uVar17 = (&DAT_0040c7f8)[iVar9];
  (**(code **)(param_1 + 0x198))(iVar3 + 8,iVar5,uVar7,uVar19,uVar17,uVar10,uVar8);
  (**(code **)(param_1 + 0x19c))
            (*(int *)(param_1 + 0x238) + *(int *)(param_1 + 0x344) * 8,*(int *)(param_1 + 0x344),
             uVar7,uVar19,uVar17,local_30._6_1_,local_30._7_1_);
  if (*(int *)(param_1 + 0x230) << 0x1e < 0) {
    iVar9 = (int)((uint)*(byte *)(*(int *)(param_1 + 0x248) + *(int *)(param_1 + 0x224)) +
                  *(int *)(param_1 + 0x35c) + 1) >> 1;
    iVar5 = *(int *)(param_1 + 0x218) + iVar9;
    iVar9 = iVar9 + *(int *)(param_1 + 0x21c);
    iVar3 = UnsignedSaturate(iVar5,6);
    UnsignedDoesSaturate(iVar5,6);
    iVar5 = UnsignedSaturate(iVar9,6);
    UnsignedDoesSaturate(iVar9,6);
    (**(code **)(param_1 + 0x19c))
              (*(undefined4 *)(param_1 + 0x238),*(undefined4 *)(param_1 + 0x344),
               (&DAT_0040c7b8)[iVar3],(&DAT_0040c778)[iVar5],(&DAT_0040c7f8)[iVar3],local_30._4_1_,
               local_30._5_1_);
    iVar9 = (int)((uint)(byte)(&DAT_0040c870)
                              [*(byte *)(*(int *)(param_1 + 0x248) + *(int *)(param_1 + 0x224))] +
                  (uint)(byte)(&DAT_0040c870)[*(int *)(param_1 + 0x35c)] + 1) >> 1;
    iVar5 = *(int *)(param_1 + 0x218) + iVar9;
    iVar9 = iVar9 + *(int *)(param_1 + 0x21c);
    iVar3 = UnsignedSaturate(iVar5,6);
    UnsignedDoesSaturate(iVar5,6);
    iVar5 = UnsignedSaturate(iVar9,6);
    UnsignedDoesSaturate(iVar9,6);
    uVar8 = (&DAT_0040c778)[iVar5];
    uVar7 = (&DAT_0040c7b8)[iVar3];
    uVar10 = (&DAT_0040c7f8)[iVar3];
    (**(code **)(param_1 + 0x1a4))
              (*(undefined4 *)(param_1 + 0x23c),*(undefined4 *)(param_1 + 0x348),uVar7,uVar8,uVar10,
               local_30._4_1_,local_30._5_1_);
    (**(code **)(param_1 + 0x1a4))
              (*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x348),uVar7,uVar8,uVar10,
               local_30._4_1_,local_30._5_1_);
  }
LAB_000a2d08:
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x35c);
  *(char *)(*(int *)(param_1 + 0x248) + *(int *)(param_1 + 0x224)) =
       (char)*(undefined4 *)(param_1 + 0x35c);
  return;
}
