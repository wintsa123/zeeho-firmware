// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_seek、memcpy、avio_r8、av_log，使用字符串 "Invalid palette update, offset=%d length=%d e…"，并访问全局量 LAB_00094ddc，根据条件分支处理。
// 名称：FUN_00094810
// 地址：0x94810
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00094810(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined8 uVar21;
  undefined1 auStack_328 [772];

  iVar16 = *(int *)(param_1 + 0xc);
  uVar21 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  if (((int)uVar21 != 0) || (*(uint *)(iVar16 + 0xc) <= *(uint *)(iVar16 + 0x78))) {
    return -0x20464f45;
  }
  if (*(int *)(iVar16 + 0x3fc) < 0) {
    avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),
              *(undefined4 *)(iVar16 + 0x400),*(undefined4 *)(iVar16 + 0x404),0);
    bVar2 = *(byte *)(*(int *)(iVar16 + 0x74) + *(int *)(iVar16 + 0x78));
    uVar5 = (uint)bVar2;
    uVar13 = *(uint *)(*(int *)(iVar16 + 0x70) + *(int *)(iVar16 + 0x78) * 4) & 0xfffffffc;
    bVar18 = 0;
    if ((int)(uVar5 << 0x1f) < 0) {
      memcpy(auStack_328,(undefined1 *)(iVar16 + 0x88),0x300);
      iVar9 = avio_r8(*(undefined4 *)(param_1 + 0x10));
      iVar9 = iVar9 * 4 + -1;
      if ((int)uVar13 <= iVar9) goto LAB_00094ddc;
      iVar10 = avio_seek(*(undefined4 *)(param_1 + 0x10),&DAT_000c93c8,0,0,1);
      uVar13 = (uVar13 - iVar9) - 1;
      iVar7 = 0;
      puVar19 = (undefined1 *)(iVar16 + 0x88);
      do {
        uVar6 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        if ((uVar6 & 0x80) == 0) {
          if ((uVar6 & 0x40) == 0) {
            iVar11 = iVar7 + 1;
            puVar20 = puVar19 + 3;
            *puVar19 = (&DAT_000c93c8)[uVar6];
            uVar6 = avio_r8(*(undefined4 *)(param_1 + 0x10));
            puVar19[1] = (&DAT_000c93c8)[uVar6 & 0x3f];
            uVar6 = avio_r8(*(undefined4 *)(param_1 + 0x10));
            puVar19[2] = (&DAT_000c93c8)[uVar6 & 0x3f];
          }
          else {
            iVar11 = avio_r8(*(undefined4 *)(param_1 + 0x10));
            iVar14 = (uVar6 & 0x3f) + 1;
            if (0x100 < iVar11 + iVar14) {
              av_log(param_1,0x10,
                     "Invalid palette update, offset=%d length=%d extends beyond palette size\n",
                     iVar11,iVar14);
              goto LAB_00094ddc;
            }
            if (0xff < iVar7) break;
            puVar15 = auStack_328 + iVar11 * 3;
            iVar14 = iVar7;
            do {
              puVar20 = puVar19 + 3;
              iVar11 = iVar14 + 1;
              iVar17 = iVar7 - iVar14;
              uVar3 = *puVar15;
              uVar4 = puVar15[1];
              uVar1 = puVar15[2];
              puVar15 = puVar15 + 3;
              *puVar19 = uVar3;
              puVar19[1] = uVar4;
              puVar19[2] = uVar1;
              iVar14 = iVar11;
              puVar19 = puVar20;
            } while (-iVar17 != (uVar6 & 0x3f) && iVar11 < 0x100);
          }
        }
        else {
          iVar14 = (uVar6 & 0x7f) + 1;
          iVar11 = iVar7 + iVar14;
          puVar20 = puVar19 + iVar14 * 3;
        }
        iVar7 = iVar11;
        puVar19 = puVar20;
      } while (iVar11 < 0x100);
      bVar18 = 1;
      avio_seek(*(undefined4 *)(param_1 + 0x10),0,iVar9 + iVar10,iVar9 + iVar10 >> 0x1f,0);
    }
    *(undefined4 *)(iVar16 + 0x3fc) = 0xffffffff;
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      iVar9 = uVar6 - 4;
      if ((iVar9 == 0) || (uVar13 < uVar6)) goto LAB_00094df0;
      iVar7 = *(int *)(iVar16 + 0x3fc);
      *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
      uVar13 = (uVar13 - iVar9) - 4;
      iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
      if (iVar7 < 0) goto LAB_00094e12;
      uVar12 = *(undefined4 *)(param_1 + 0x10);
      iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
      *(int *)(iVar7 + 0x3c4) = iVar9;
      iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
      if (iVar9 == iVar7) {
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x388);
        goto LAB_000948fa;
      }
    }
    else {
LAB_000948fa:
      if ((int)(uVar5 << 0x1d) < 0) {
        uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar6 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar6)) goto LAB_00094df0;
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) goto LAB_00094e12;
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar9 != iVar7) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x38c);
      }
      if ((int)(uVar5 << 0x1c) < 0) {
        uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar6 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar6)) goto LAB_00094df0;
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) goto LAB_00094e12;
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar9 != iVar7) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x390);
      }
      if ((int)(uVar5 << 0x1b) < 0) {
        uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar6 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar6)) goto LAB_00094df0;
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) goto LAB_00094e12;
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar9 != iVar7) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x394);
      }
      if ((int)(uVar5 << 0x1a) < 0) {
        uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar6 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar6)) goto LAB_00094df0;
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) goto LAB_00094e12;
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar9 != iVar7) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x398);
      }
      if ((int)(uVar5 << 0x19) < 0) {
        uVar5 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar5 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar5)) goto LAB_00094df0;
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) goto LAB_00094e12;
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar9 != iVar7) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x39c);
      }
      if ((char)bVar2 < '\0') {
        uVar5 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        iVar9 = uVar5 - 4;
        if ((iVar9 == 0) || (uVar13 < uVar5)) {
LAB_00094df0:
          av_log(param_1,0x10,"Invalid audio part size\n");
          return -0x41444e49;
        }
        iVar7 = *(int *)(iVar16 + 0x3fc);
        *(int *)(iVar16 + 0x3fc) = iVar7 + 1;
        uVar13 = (uVar13 - iVar9) - 4;
        iVar7 = av_reallocp(iVar16 + (iVar7 + 0xeb) * 4,iVar9);
        if (iVar7 < 0) {
LAB_00094e12:
          *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf0) * 4 + 4) = 0;
          return iVar7;
        }
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        iVar7 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        *(int *)(iVar7 + 0x3c4) = iVar9;
        iVar7 = avio_read(uVar12,*(undefined4 *)(iVar7 + 0x3a8),iVar9);
        if (iVar7 != iVar9) goto LAB_00094e06;
        *(undefined4 *)(iVar16 + (*(int *)(iVar16 + 0x3fc) + 0xf8) * 4) =
             *(undefined4 *)(iVar16 + 0x3a0);
      }
      if (0x3ffffffe < uVar13) goto LAB_00094ddc;
      iVar9 = av_new_packet(param_2,uVar13 + 0x301);
      if (iVar9 != 0) {
        return -0xc;
      }
      if (*(int *)(*(int *)(iVar16 + 0x70) + *(int *)(iVar16 + 0x78) * 4) << 0x1f < 0) {
        bVar18 = bVar18 | 2;
      }
      **(byte **)(param_2 + 0x18) = bVar18;
      memcpy((void *)(*(int *)(param_2 + 0x18) + 1),(void *)(iVar16 + 0x88),0x300);
      uVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 0x301,uVar13);
      if (uVar13 == uVar5) {
        iVar9 = *(int *)(iVar16 + 0x78);
        uVar8 = *(undefined4 *)(iVar16 + 0x3a4);
        uVar12 = *(undefined4 *)(param_1 + 0x10);
        *(uint *)(param_2 + 0x1c) = uVar13 + 0x301;
        *(undefined4 *)(param_2 + 0x20) = uVar8;
        uVar21 = VectorShiftRight(CONCAT44(iVar9,iVar9),0x20);
        *(undefined8 *)(param_2 + 8) = uVar21;
        *(int *)(iVar16 + 0x78) = iVar9 + 1;
        uVar21 = avio_seek(uVar12,iVar9 + 1,0,0,1);
        *(undefined8 *)(iVar16 + 0x400) = uVar21;
        return 0;
      }
    }
LAB_00094e06:
    iVar16 = -5;
  }
  else {
    iVar9 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
    if ((-1 < *(int *)(iVar9 + 0x3e0)) && (*(int *)(iVar9 + 0x3a8) != 0)) {
      iVar9 = av_new_packet(param_2,*(undefined4 *)(iVar9 + 0x3c4));
      if (iVar9 == 0) {
        iVar9 = iVar16 + *(int *)(iVar16 + 0x3fc) * 4;
        memcpy(*(void **)(param_2 + 0x18),*(void **)(iVar9 + 0x3a8),*(size_t *)(iVar9 + 0x3c4));
        iVar10 = *(int *)(iVar16 + 0x3fc);
        iVar7 = iVar16 + iVar10 * 8;
        iVar11 = iVar16 + iVar10 * 4;
        uVar5 = *(uint *)(iVar7 + 0x408);
        iVar9 = *(int *)(iVar7 + 0x40c);
        uVar12 = *(undefined4 *)(iVar11 + 0x3e0);
        *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar11 + 0x3c4);
        *(uint *)(param_2 + 8) = uVar5;
        *(int *)(param_2 + 0xc) = iVar9;
        *(undefined4 *)(param_2 + 0x20) = uVar12;
        uVar13 = **(uint **)(param_2 + 0x18);
        *(uint *)(iVar7 + 0x408) = uVar5 + uVar13;
        *(uint *)(iVar7 + 0x40c) = iVar9 + (uint)CARRY4(uVar5,uVar13);
        *(int *)(iVar16 + 0x3fc) = iVar10 + -1;
        return 0;
      }
      return -0xc;
    }
LAB_00094ddc:
    iVar16 = -0x41444e49;
  }
  return iVar16;
}
