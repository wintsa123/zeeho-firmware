// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_r8、avio_feof、CARRY4、SBORROW4，使用字符串 "Last frame must have been damaged %lld > %lld…"，并访问全局量 LAB_00072c8c，根据条件分支处理。
// 名称：FUN_00072c64
// 地址：0x72c64
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00072c64(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1_00;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined4 uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int local_90;
  uint local_84;
  uint local_80;
  int iStack_7c;
  uint local_74;
  uint local_70;
  int local_6c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  uint local_38;
  uint local_34;

  iVar21 = *(int *)(param_1 + 0xc);
  uVar20 = *(undefined4 *)(param_1 + 0x10);
  puVar10 = (uint *)(iVar21 + 0xe88);
  local_6c = 0;
LAB_00072c8c:
  while( true ) {
    uVar25 = avio_seek(uVar20,1,0,0,1);
    uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
    local_90 = (int)uVar25;
    uVar14 = *puVar10;
    uVar16 = *(uint *)(iVar21 + 0xe8c);
    puVar10[0] = 0;
    puVar10[1] = 0;
    if (!(uVar14 == 0 && uVar16 == 0)) break;
    iVar5 = avio_r8(uVar20);
    uVar24 = avio_feof(uVar20);
    uVar25 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),iVar5);
    if ((int)uVar24 != 0) {
      return 0xdfb9b0bb;
    }
    if (iVar5 == 0x4e) {
      uVar14 = 0x4e;
      uVar16 = 0;
      iVar5 = 7;
      do {
        uVar25 = avio_r8(uVar20);
        uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar9 = (uint)uVar25;
        uVar6 = uVar14 >> 0x18;
        uVar22 = uVar14 * 0x100;
        uVar14 = uVar22 + uVar9;
        uVar16 = (uVar16 << 8 | uVar6) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar22,uVar9);
        iVar5 = iVar5 + -1;
        local_6c = 0x4e;
      } while (iVar5 != 0);
      goto LAB_00072cc2;
    }
LAB_00072ebc:
    local_6c = (int)uVar25;
    iVar5 = *(int *)(iVar21 + 4);
    uVar15 = *(undefined4 *)(iVar5 + 0x10);
    if (-1 < *(int *)(iVar21 + 0xecc) << 0x1e) {
      uVar25 = avio_seek(uVar15,(int)((ulonglong)uVar25 >> 0x20),0,0,1);
      iVar11 = (int)((ulonglong)uVar25 >> 0x20);
      uVar14 = *(uint *)(iVar21 + 0xea0);
      iVar17 = *(int *)(iVar21 + 0xea4) + (uint)CARRY4(uVar14,*(uint *)(iVar21 + 0xe98));
      bVar23 = uVar14 + *(uint *)(iVar21 + 0xe98) < (uint)uVar25;
      if ((int)((iVar17 - iVar11) - (uint)bVar23) < 0 !=
          (SBORROW4(iVar17,iVar11) != SBORROW4(iVar17 - iVar11,(uint)bVar23))) {
        uVar25 = avio_seek(uVar15,iVar11,0,0,1);
        av_log(iVar5,0x10,"Last frame must have been damaged %lld > %lld + %d\n",
               *(undefined4 *)(iVar21 + 0xe98),uVar25,*(undefined8 *)(iVar21 + 0xea0),
               *(undefined4 *)(iVar21 + 0xe98));
        goto LAB_00072d02;
      }
    }
    iVar11 = local_6c * 0xc + iVar21;
    uVar1 = *(ushort *)(iVar11 + 0xc);
    uVar16 = (uint)*(ushort *)(iVar11 + 8);
    local_74 = (uint)*(byte *)(iVar11 + 10);
    local_70 = (uint)*(ushort *)(iVar11 + 0xe);
    sVar2 = *(short *)(iVar11 + 0x10);
    uVar14 = (uint)*(byte *)(iVar11 + 0x12);
    local_84 = (uint)*(byte *)(iVar11 + 0x13);
    if ((int)(uVar16 << 0x12) < 0) goto LAB_00072d02;
    if ((int)(uVar16 << 0x13) < 0) {
      uVar6 = FUN_0002eec8(uVar15);
      uVar16 = uVar16 ^ uVar6;
    }
    if ((int)(uVar16 << 0x1b) < 0) {
      uVar25 = FUN_0002eec8(uVar15);
      iVar11 = (int)((ulonglong)uVar25 >> 0x20);
      local_74 = (uint)uVar25;
      if (iVar11 != 0 || *(uint *)(iVar5 + 0x18) <= local_74) {
        av_log(iVar5,0x10,"Error *stream_id is (%lld)\n",iVar11,local_74);
        goto LAB_00072d02;
      }
    }
    iVar11 = *(int *)(iVar21 + 0xe90);
    iVar17 = local_74 * 0x28;
    iVar18 = iVar11 + iVar17;
    if ((int)(uVar16 << 0x1c) < 0) {
      uVar25 = FUN_0002eec8(uVar15);
      uVar6 = (uint)uVar25;
      uVar9 = *(uint *)(iVar18 + 0x18);
      if ((int)uVar6 < 1 << (uVar9 & 0xff)) {
        uVar25 = FUN_00071624(iVar18,(int)((ulonglong)uVar25 >> 0x20),uVar6,(int)uVar6 >> 0x1f);
        iStack_7c = (int)((ulonglong)uVar25 >> 0x20);
      }
      else {
        uVar22 = 0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
        uVar9 = 1 << (uVar9 & 0xff);
        uVar25 = CONCAT44(uVar22,uVar6 - uVar9);
        iStack_7c = (((int)uVar6 >> 0x1f) - uVar22) - (uint)(uVar6 < uVar9);
      }
    }
    else {
      uVar6 = (uint)sVar2;
      uVar25 = CONCAT44((int)uVar6 >> 0x1f,uVar6 + *(uint *)(iVar18 + 8));
      iStack_7c = ((int)uVar6 >> 0x1f) +
                  *(int *)(iVar18 + 0xc) + (uint)CARRY4(uVar6,*(uint *)(iVar18 + 8));
    }
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    local_80 = (uint)uVar25;
    if ((int)(uVar16 << 0x1a) < 0) {
      uVar6 = FUN_0002eec8(uVar15);
      lVar3 = (ulonglong)uVar1 * (ulonglong)uVar6;
      uVar8 = (undefined4)((ulonglong)lVar3 >> 0x20);
      local_70 = local_70 + (int)lVar3;
      if ((int)(uVar16 << 0x14) < 0) goto LAB_00073268;
LAB_00072f3e:
      if (-1 < (int)(uVar16 << 0x15)) goto LAB_00072f44;
LAB_00073274:
      bVar4 = FUN_0002eec8(uVar15);
      local_84 = (uint)bVar4;
      if ((int)(uVar16 << 0x18) < 0) goto LAB_00073284;
    }
    else {
      if (-1 < (int)(uVar16 << 0x14)) goto LAB_00072f3e;
LAB_00073268:
      FUN_0002eec8(uVar15,uVar8);
      if ((int)(uVar16 << 0x15) < 0) goto LAB_00073274;
LAB_00072f44:
      if ((int)(uVar16 << 0x18) < 0) {
LAB_00073284:
        uVar14 = FUN_0002eec8(uVar15);
      }
    }
    if (0 < (int)uVar14) {
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        FUN_0002eec8(uVar15);
      } while (uVar6 != uVar14);
    }
    if (*(uint *)(iVar21 + 0xea8) <= local_84) {
      av_log(iVar5,0x10,"header_idx invalid\n");
      goto LAB_00072d02;
    }
    if (0x1000 < (int)local_70) {
      local_84 = 0;
    }
    iVar12 = local_84 + iVar21;
    local_70 = local_70 - *(byte *)(iVar12 + 0xc08);
    if (-1 < (int)(uVar16 << 0x19)) {
      if ((*(int *)(iVar21 + 0xecc) << 0x1e < 0) ||
         (local_70 <= (uint)(*(int *)(iVar21 + 0xe98) * 2))) {
        uVar6 = *(uint *)(iVar18 + 0x1c);
        uVar22 = (*(int *)(iVar18 + 0xc) - iStack_7c) - (uint)(*(uint *)(iVar18 + 8) < local_80);
        uVar14 = (int)uVar22 >> 0x1f;
        uVar9 = *(uint *)(iVar18 + 8) - local_80 ^ uVar14;
        iVar13 = ((uVar22 ^ uVar14) - uVar14) - (uint)(uVar9 < uVar14);
        iVar7 = (int)uVar6 >> 0x1f;
        bVar23 = uVar6 < uVar9 - uVar14;
        if ((int)((iVar7 - iVar13) - (uint)bVar23) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)bVar23))) goto LAB_00072fe2;
      }
      av_log(iVar5,0x10,"frame size > 2max_distance and no checksum\n");
      goto LAB_00072d02;
    }
    avio_rb32(uVar15);
    iVar7 = extraout_r1_00;
LAB_00072fe2:
    *(uint *)(iVar18 + 8) = local_80;
    *(int *)(iVar18 + 0xc) = iStack_7c;
    *(uint *)(iVar11 + iVar17) = uVar16;
    if ((int)local_70 < 0) goto LAB_00072d02;
    iVar18 = *(int *)(iVar21 + 0xe90);
    piVar19 = (int *)(iVar18 + iVar17);
    iVar11 = *(int *)(iVar5 + 0x1c);
    if ((*(uint *)(iVar18 + iVar17) & 1) == 0) {
      iVar11 = *(int *)(iVar11 + local_74 * 4);
      if ((*(int *)(iVar11 + 0x4c) < 0x20) &&
         (uVar14 = *(uint *)(iVar11 + 0xe0), iVar7 = *(int *)(iVar11 + 0xe4),
         (int)((iStack_7c - iVar7) - (uint)(local_80 < uVar14)) < 0 ==
         (SBORROW4(iStack_7c,iVar7) != SBORROW4(iStack_7c - iVar7,(uint)(local_80 < uVar14))) ||
         (*(int *)(iVar11 + 0x4c) < 0x10 || iVar7 == -0x80000000 && uVar14 == 0)))
      goto LAB_000730aa;
    }
    else {
      piVar19[1] = 0;
      iVar13 = *(int *)(iVar11 + local_74 * 4);
      uVar14 = *(uint *)(iVar13 + 0xe0);
      iVar11 = *(int *)(iVar13 + 0xe4);
      iVar7 = (iStack_7c - iVar11) - (uint)(local_80 < uVar14);
      if ((iVar7 < 0 ==
           (SBORROW4(iStack_7c,iVar11) != SBORROW4(iStack_7c - iVar11,(uint)(local_80 < uVar14))) ||
           (*(int *)(iVar13 + 0x4c) < 0x10 || iVar11 == -0x80000000 && uVar14 == 0)) &&
         (*(int *)(iVar13 + 0x4c) < 0x30)) {
LAB_000730aa:
        if (piVar19[1] == 0) {
          iVar11 = av_new_packet(param_2,*(byte *)(iVar12 + 0xc08) + local_70);
          if (-1 < iVar11) {
            memcpy(*(void **)(param_2 + 0x18),*(void **)(iVar21 + (local_84 + 0x322) * 4),
                   (uint)*(byte *)(iVar12 + 0xc08));
            uVar24 = 1;
            uVar25 = avio_seek(uVar15);
            iVar11 = *(int *)(iVar18 + iVar17);
            *(undefined8 *)(param_2 + 0x40) = uVar25;
            if (iVar11 << 0x17 < 0) {
              uVar24 = VectorShiftRight(CONCAT44(local_70,local_70),0x20);
              uVar25 = VectorAdd(uVar25,uVar24,8);
              iVar11 = FUN_000720a4(iVar5,uVar15,param_2,iVar11,uVar25);
              if (-1 < iVar11) {
                uVar25 = VectorAdd(uVar24,*(undefined8 *)(param_2 + 0x40),8);
                uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
                uVar25 = FUN_000720a4(iVar5,uVar15);
                if (-1 < (int)uVar25) {
                  uVar24 = CONCAT44(uVar8,1);
                  iVar5 = avio_seek(uVar15,(int)((ulonglong)uVar25 >> 0x20),0,0,1,uVar8);
                  iVar5 = iVar5 - *(int *)(param_2 + 0x40);
                  local_70 = local_70 - iVar5;
                  *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) - iVar5;
                  goto LAB_00073158;
                }
              }
            }
            else {
LAB_00073158:
              uVar14 = avio_read(uVar15,*(int *)(param_2 + 0x18) + (uint)*(byte *)(iVar12 + 0xc08),
                                 local_70,(uint)*(byte *)(iVar12 + 0xc08),uVar24);
              if (((uint)(local_70 != uVar14) & uVar14 >> 0x1f) == 0) {
                av_shrink_packet(param_2,*(byte *)(iVar12 + 0xc08) + uVar14);
                iVar21 = *piVar19;
                *(uint *)(param_2 + 0x20) = local_74;
                if (iVar21 << 0x1f < 0) {
                  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
                }
                *(uint *)(param_2 + 8) = local_80;
                *(int *)(param_2 + 0xc) = iStack_7c;
                return 0;
              }
            }
          }
          goto LAB_00072d02;
        }
      }
    }
    avio_skip(uVar15,iVar7,local_70,(int)local_70 >> 0x1f);
  }
  local_90 = local_90 + -8;
LAB_00072cc2:
  uVar25 = CONCAT44(uVar15,local_6c);
  if (uVar16 == 0x4e4be4ad && uVar14 == 0xeeca4569) {
    iVar5 = FUN_000717e8(iVar21,auStack_48,auStack_40);
    if (-1 < iVar5) {
      uVar25 = avio_r8(uVar20);
      goto LAB_00072ebc;
    }
  }
  else {
    bVar23 = uVar16 < 0x4e4be4ae;
    if (uVar16 == 0x4e4be4ad) {
      bVar23 = uVar14 < 0xeeca456a;
    }
    if (bVar23) {
      if (uVar14 == 0 && uVar16 == 0) goto LAB_00072ebc;
      if ((!(uVar16 != 0x4e49ab68 || uVar14 != 0xb596ba78)) &&
         (iVar5 = FUN_000725f0(iVar21), -1 < iVar5)) goto LAB_00072c8c;
    }
    else if ((!(uVar16 != 0x4e531140 || uVar14 != 0x5bf2f9db)) ||
            ((!(uVar16 != 0x4e58dd67 || uVar14 != 0x2f23e64e) ||
             (!(uVar16 != 0x4e4d7a56 || uVar14 != 0x1f5f04ad))))) {
      local_34 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
      local_38 = uVar16 >> 8 & 0xff00 | ((uVar16 & 0xffff) >> 8 | uVar16 << 8) << 0x10 | 0x4e;
      local_38 = FUN_0002e2b0(0,&local_38,8);
      local_34 = 0;
      FUN_0002e300(uVar20,FUN_0002e2b0 + 1,local_38);
      uVar25 = FUN_0002eec8(uVar20);
      iVar5 = (int)((ulonglong)uVar25 >> 0x20);
      uVar14 = (uint)uVar25;
      if ((int)(-(uint)(0x1000 < uVar14) - iVar5) < 0 ==
          (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(0x1000 < uVar14)))) {
        FUN_0002e2e8();
LAB_00072e62:
        FUN_0002e300(uVar20,0);
        iVar5 = (int)uVar14 >> 0x1f;
        uVar15 = extraout_r1;
      }
      else {
        avio_rb32(uVar20);
        uVar25 = FUN_0002e2e8(uVar20);
        uVar15 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 == 0) goto LAB_00072e62;
        uVar14 = 0xffffffff;
        iVar5 = -1;
      }
      avio_skip(uVar20,uVar15,uVar14,iVar5);
      goto LAB_00072c8c;
    }
  }
LAB_00072d02:
  av_log(param_1,0x30,"syncing from %lld\n",local_90,local_90);
  if (-1 < (int)(*(int *)(iVar21 + 0xea4) + (uint)(0xfffffffe < *(uint *)(iVar21 + 0xea0)))) {
    avio_seek(uVar20);
  }
  uVar14 = 0;
  uVar16 = 0;
  while( true ) {
    do {
      iVar5 = avio_feof(uVar20);
      if (iVar5 != 0) {
        return 0xbebbb1b7;
      }
      uVar6 = avio_r8(uVar20);
      uVar16 = uVar16 << 8 | uVar14 >> 0x18 | (int)uVar6 >> 0x1f;
      uVar14 = uVar14 << 8 | uVar6;
    } while (uVar16 >> 0x18 != 0x4e);
    if (uVar16 == 0x4e4d7a56 && uVar14 == 0x1f5f04ad) break;
    bVar23 = uVar16 < 0x4e4d7a57;
    if (uVar16 == 0x4e4d7a56) {
      bVar23 = uVar14 < 0x1f5f04ae;
    }
    if (bVar23) {
      if ((uVar16 == 0x4e49ab68 && uVar14 == 0xb596ba78) ||
         (uVar16 == 0x4e4be4ad && uVar14 == 0xeeca4569)) break;
    }
    else if ((uVar16 == 0x4e531140 && uVar14 == 0x5bf2f9db) ||
            (uVar16 == 0x4e58dd67 && uVar14 == 0x2f23e64e)) break;
  }
  av_log(param_1,0x30,"sync\n");
  *puVar10 = uVar14;
  *(uint *)(iVar21 + 0xe8c) = uVar16;
  goto LAB_00072c8c;
}
