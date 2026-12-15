// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avformat_new_stream、FUN_0007d9e4、FUN_0007d200、avio_rb32，使用字符串 "Nr. of packets in packet index for stream ind…"，并访问全局量 LAB_0007dea4，根据条件分支处理。
// 名称：FUN_0007de14
// 地址：0x7de14
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007de14(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined *puVar8;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar9;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int *piVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int local_550;
  int local_54c;
  int local_548;
  undefined1 auStack_538 [128];
  undefined1 auStack_4b8 [128];
  undefined1 auStack_438 [1028];

  piVar10 = *(int **)(param_1 + 0xc);
  iVar19 = *(int *)(param_1 + 0x10);
  iVar2 = avio_rl32(iVar19);
  if (iVar2 == -0x29e8dd2) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 1;
    iVar2 = avformat_new_stream(param_1,0);
    if (iVar2 != 0) {
      uVar4 = FUN_0007d9e4();
      *(undefined4 *)(iVar2 + 0xc) = uVar4;
      uVar4 = FUN_0007d200(param_1,*(undefined4 *)(param_1 + 0x10),iVar2 + 8,iVar2 + 0xf4,uVar4,1);
      return uVar4;
    }
  }
  else {
    if (iVar2 != 0x464d522e) {
      return 0xfffffffb;
    }
    local_548 = 0;
    uVar20 = avio_rb32(iVar19);
    iVar2 = (int)uVar20 + -8;
    avio_skip(iVar19,(int)((ulonglong)uVar20 >> 0x20),iVar2,iVar2 >> 0x1f);
    local_550 = 0;
    local_54c = 0;
    while (iVar2 = avio_feof(iVar19), iVar2 == 0) {
LAB_0007dea4:
      iVar5 = 0;
      uVar3 = avio_rl32(iVar19);
      iVar2 = avio_rb32(iVar19);
      avio_rb16(iVar19);
      if (uVar3 != 0x41544144 && iVar2 < 10) {
        return 0xffffffff;
      }
      if (uVar3 == 0x5250444d) {
        iVar2 = avformat_new_stream(param_1,0);
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        uVar4 = avio_rb16(iVar19);
        *(undefined4 *)(iVar2 + 4) = uVar4;
        avio_rb32(iVar19);
        uVar4 = avio_rb32(iVar19);
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x48) = uVar4;
        avio_rb32(iVar19);
        avio_rb32(iVar19);
        uVar4 = avio_rb32(iVar19);
        avio_rb32(iVar19);
        iVar9 = avio_rb32(iVar19);
        *(undefined4 *)(iVar2 + 0x30) = uVar4;
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(int *)(iVar2 + 0x38) = iVar9;
        if (iVar9 != 0) {
          *(undefined8 *)(param_1 + 0x428) = 0x8000000000000000;
        }
        iVar9 = avio_r8(iVar19);
        if (iVar9 < 1) {
          puVar11 = auStack_538;
        }
        else {
          iVar18 = iVar9 + -1;
          iVar12 = 0;
          puVar13 = auStack_538;
          if (0x7d < iVar18) {
            iVar18 = 0x7e;
          }
          do {
            iVar12 = iVar12 + 1;
            uVar1 = avio_r8(iVar19);
            puVar11 = puVar13 + 1;
            *puVar13 = uVar1;
            puVar13 = puVar11;
          } while (iVar12 <= iVar18);
          if (iVar12 < iVar9) {
            do {
              iVar12 = iVar12 + 1;
              avio_r8(iVar19);
            } while (iVar9 != iVar12);
          }
        }
        *puVar11 = 0;
        iVar9 = avio_r8(iVar19);
        if (iVar9 < 1) {
          puVar11 = auStack_4b8;
        }
        else {
          iVar12 = iVar9 + -1;
          puVar13 = auStack_4b8;
          if (0x7d < iVar12) {
            iVar12 = 0x7e;
          }
          do {
            iVar5 = iVar5 + 1;
            uVar1 = avio_r8(iVar19);
            puVar11 = puVar13 + 1;
            *puVar13 = uVar1;
            puVar13 = puVar11;
          } while (iVar5 <= iVar12);
          if (iVar5 < iVar9) {
            do {
              iVar5 = iVar5 + 1;
              avio_r8(iVar19);
            } while (iVar9 != iVar5);
          }
        }
        *puVar11 = 0;
        *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = 2;
        uVar4 = FUN_0007d9e4();
        uVar14 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(iVar2 + 0xc) = uVar4;
        uVar7 = avio_rb32(iVar19);
        iVar2 = FUN_0007da1c(param_1,uVar14,iVar2,uVar4,uVar7,auStack_4b8);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
      }
      else {
        if (uVar3 < 0x5250444d) {
          if (uVar3 == 0x41544144) {
            iVar2 = avio_rb32(iVar19);
            *piVar10 = iVar2;
            if ((iVar2 == 0) && (local_548 << 0x1d < 0)) {
              *piVar10 = 90000;
            }
            avio_rb32(iVar19);
            uVar4 = extraout_r1_00;
            if (local_550 == 0) {
              uVar20 = avio_seek(iVar19,1,0,0,1);
              uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
              local_550 = (int)uVar20 + -0x12;
            }
            if (local_54c == 0) {
              return 0;
            }
            if (*(int *)(iVar19 + 0x58) == 0) {
              return 0;
            }
            if ((*(uint *)(param_1 + 0x43c) & 2) != 0) {
              return 0;
            }
            avio_seek(iVar19,uVar4,local_54c,0,0);
            if (extraout_r1_01 < 0) {
              return 0;
            }
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            goto LAB_0007e1b8;
          }
          if (uVar3 != 0x504f5250) goto LAB_0007e10e;
          avio_rb32(iVar19);
          avio_rb32(iVar19);
          avio_rb32(iVar19);
          avio_rb32(iVar19);
          avio_rb32(iVar19);
          uVar4 = avio_rb32(iVar19);
          uVar20 = av_rescale(uVar4,0,1000000,0);
          *(undefined8 *)(param_1 + 0x428) = uVar20;
          avio_rb32(iVar19);
          local_54c = avio_rb32(iVar19);
          local_550 = avio_rb32(iVar19);
          avio_rb16(iVar19);
          local_548 = avio_rb16(iVar19);
          iVar2 = avio_feof(iVar19);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          goto LAB_0007dea4;
        }
        if (uVar3 == 0x544e4f43) {
          ppuVar15 = &PTR_s_title_000e2590;
          do {
            iVar2 = avio_rb16(iVar19);
            if (iVar2 < 1) {
              puVar11 = auStack_438;
            }
            else {
              iVar5 = iVar2 + -1;
              iVar9 = 0;
              puVar13 = auStack_438;
              if (0x3fd < iVar5) {
                iVar5 = 0x3fe;
              }
              do {
                iVar9 = iVar9 + 1;
                uVar1 = avio_r8(iVar19);
                puVar11 = puVar13 + 1;
                *puVar13 = uVar1;
                puVar13 = puVar11;
              } while (iVar9 <= iVar5);
              if (iVar9 < iVar2) {
                do {
                  iVar9 = iVar9 + 1;
                  avio_r8(iVar19);
                } while (iVar2 != iVar9);
              }
            }
            ppuVar16 = ppuVar15 + 1;
            puVar8 = *ppuVar15;
            *puVar11 = 0;
            av_dict_set(param_1 + 0x474,puVar8,auStack_438,0);
            ppuVar15 = ppuVar16;
          } while (ppuVar16 != (undefined **)&DAT_000e25a0);
        }
        else {
LAB_0007e10e:
          avio_skip(iVar19,extraout_r1,iVar2 + -10,iVar2 + -10 >> 0x1f);
        }
      }
    }
  }
  return 0xffffffff;
LAB_0007e1b8:
  do {
    uVar20 = avio_rl32(uVar4);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0x58444e49) goto LAB_0007e2a4;
    uVar20 = avio_rb32(uVar4);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    if ((uint)uVar20 < 0x14) goto LAB_0007e2a4;
    avio_skip(uVar4,iVar2,2,0);
    uVar3 = avio_rb32(uVar4);
    iVar5 = avio_rb16(uVar4);
    uVar6 = avio_rb32(uVar4);
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar2 = 0;
      piVar10 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      do {
        piVar10 = piVar10 + 1;
        iVar9 = *piVar10;
        iVar2 = iVar2 + 1;
        if (iVar5 == *(int *)(iVar9 + 4)) {
          lVar21 = avio_size(uVar4);
          lVar22 = avio_seek(uVar4,(int)((ulonglong)lVar21 >> 0x20),0,0,1);
          uVar20 = FUN_000adb1c((int)(lVar21 - lVar22),(int)((ulonglong)(lVar21 - lVar22) >> 0x20),
                                0xe,0);
          iVar2 = (int)((ulonglong)uVar20 >> 0x20);
          if (iVar2 < (int)(uint)((uint)uVar20 < uVar3)) {
            uVar20 = avio_size(uVar4);
            uVar23 = avio_seek(uVar4,(int)((ulonglong)uVar20 >> 0x20),0,0,1);
            lVar21 = avio_size(uVar4);
            lVar22 = avio_seek(uVar4,(int)((ulonglong)lVar21 >> 0x20),0,0,1);
            uVar24 = FUN_000adb1c((int)(lVar21 - lVar22),(int)((ulonglong)(lVar21 - lVar22) >> 0x20)
                                  ,0xe,0);
            av_log(param_1,0x10,
                   "Nr. of packets in packet index for stream index %d exceeds filesize (%lld at %lld = %lld)\n"
                   ,iVar5,uVar20,uVar23,uVar24);
            iVar2 = extraout_r1_05;
          }
          else {
            uVar17 = 0;
            if (uVar3 != 0) {
              do {
                uVar17 = uVar17 + 1;
                avio_skip(uVar4,iVar2,2,0);
                uVar7 = avio_rb32(uVar4);
                uVar20 = avio_rb32(uVar4);
                avio_skip(uVar4,(int)((ulonglong)uVar20 >> 0x20),4,0);
                av_add_index_entry(iVar9,1,(int)uVar20,0,uVar7,0,0,0,1);
                iVar2 = extraout_r1_02;
              } while (uVar3 != uVar17);
            }
          }
          goto LAB_0007e29a;
        }
      } while (*(int *)(param_1 + 0x18) != iVar2);
    }
    uVar7 = avio_seek(uVar4,1,0,0,1);
    av_log(param_1,0x10,"Invalid stream index %d for index at pos %lld\n",iVar5,uVar7);
    iVar2 = extraout_r1_06;
LAB_0007e29a:
    if (uVar6 == 0) goto LAB_0007e2a4;
    uVar20 = avio_seek(uVar4,1,0,0,1);
  } while (((int)(uint)((uint)uVar20 < uVar6) <= (int)((ulonglong)uVar20 >> 0x20)) ||
          (avio_seek(uVar4,0,uVar6,0,0), -1 < extraout_r1_03));
  av_log(param_1,0x10,"Non-linear index detected, not supported\n");
  iVar2 = extraout_r1_04;
LAB_0007e2a4:
  avio_seek(iVar19,iVar2,local_550 + 0x12,0,0);
  return 0;
}
