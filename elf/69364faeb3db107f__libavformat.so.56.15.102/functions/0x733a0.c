// 功能：内部函数：中止执行流程或报告断言失败；调用 avio_seek、avio_feof、av_log、avio_r8、FUN_0002e2b0，使用字符串 "No main startcode found. "，并访问全局量 LAB_000733c4，按多分支选择处理路径。
// 名称：FUN_000733a0
// 地址：0x733a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000733a0(int param_1)

{
  longlong *plVar1;
  short sVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  int extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar16;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r2;
  int iVar17;
  undefined2 *puVar18;
  undefined **ppuVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  undefined4 uVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int *piVar28;
  longlong *plVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  byte *pbVar33;
  int iVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  longlong lVar38;
  undefined8 uVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  undefined8 uVar43;
  ulonglong uVar44;
  uint local_d0;
  uint uStack_cc;
  uint local_b8;
  uint local_b0;
  uint local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_74;
  uint local_70;
  byte *local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  undefined8 local_48;
  undefined *puStack_40;
  undefined *puStack_3c;

  iVar34 = *(int *)(param_1 + 0xc);
  iVar32 = *(int *)(param_1 + 0x10);
  *(int *)(iVar34 + 4) = param_1;
  lVar38 = 0;
LAB_000733c4:
  uStack_9c = (undefined4)((ulonglong)lVar38 >> 0x20);
  local_a0 = (undefined4)lVar38;
  avio_seek(iVar32,0,local_a0,uStack_9c,0);
LAB_000733e0:
  uVar25 = 0;
  uVar26 = 0;
LAB_000733f0:
  iVar8 = avio_feof(iVar32);
  do {
    if (iVar8 != 0) {
LAB_0007345c:
      av_log(param_1,0x10,"No main startcode found.\n");
      return 0xbebbb1b7;
    }
    local_b0 = 0;
    uVar9 = avio_r8(iVar32);
    uVar26 = uVar26 << 8 | uVar25 >> 0x18 | (int)uVar9 >> 0x1f;
    uVar25 = uVar25 << 8 | uVar9;
    if (uVar26 >> 0x18 != 0x4e) goto LAB_000733f0;
    if (uVar26 == 0x4e4d7a56 && uVar25 == 0x1f5f04ad) {
      lVar38 = avio_seek(iVar32,1,0,0,1);
      lVar38 = lVar38 + -7;
      if ((int)((ulonglong)lVar38 >> 0x20) < (int)(uint)((int)lVar38 == 0)) goto LAB_0007345c;
      iVar31 = *(int *)(iVar34 + 4);
      uVar22 = *(undefined4 *)(iVar31 + 0x10);
      local_60 = 0x567a4d4e;
      uStack_5c = 0xad045f1f;
      local_60 = FUN_0002e2b0(0,&local_60,8);
      uStack_5c = local_b0;
      FUN_0002e300(uVar22,FUN_0002e2b0 + 1,local_60);
      uVar39 = FUN_0002eec8(uVar22);
      iVar8 = (int)((ulonglong)uVar39 >> 0x20);
      uVar25 = (uint)uVar39;
      if ((int)(-(uint)(0x1000 < uVar25) - iVar8) < 0 ==
          (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x1000 < uVar25)))) {
        FUN_0002e2e8();
LAB_0007351a:
        uVar39 = VectorShiftRight(CONCAT44(uVar25,uVar25),0x20);
        FUN_0002e300(uVar22,FUN_0002e2b0 + 1,0);
      }
      else {
        avio_rb32(uVar22);
        iVar8 = FUN_0002e2e8(uVar22);
        if (iVar8 == 0) goto LAB_0007351a;
        uVar39 = 0xff;
      }
      uVar43 = avio_seek(uVar22,1,0,0,1);
      iVar8 = FUN_0002eec8(uVar22);
      *(int *)(iVar34 + 0xed0) = iVar8;
      if (3 < iVar8) {
        uVar11 = FUN_0002eec8(uVar22);
        *(undefined4 *)(iVar34 + 0xed4) = uVar11;
      }
      lVar40 = FUN_0002eec8(uVar22);
      uVar25 = (uint)lVar40;
      if ((int)((ulonglong)(lVar40 + -1) >> 0x20) != 0 || 0xff < (uint)(lVar40 + -1)) {
        av_log(iVar31,0x10,"Error stream_count is (%lld)\n",uVar25,uVar25);
        goto LAB_000733c4;
      }
      uVar26 = FUN_0002eec8(uVar22);
      *(uint *)(iVar34 + 0xe98) = uVar26;
      if (0x10000 < uVar26) {
        av_log(iVar31,0x30,"max_distance %d\n",uVar26);
        *(undefined4 *)(iVar34 + 0xe98) = 0x10000;
      }
      lVar40 = FUN_0002eec8(uVar22);
      iVar8 = (int)lVar40;
      iVar15 = (int)((ulonglong)(lVar40 + -1) >> 0x20);
      bVar35 = iVar15 == 0;
      if (iVar15 == 0) {
        bVar35 = (uint)(lVar40 + -1) < 0xffffffe;
      }
      if (!bVar35) {
        av_log(iVar31,0x10,"Error nut->time_base_count is (%lld)\n",(int)((ulonglong)lVar40 >> 0x20)
               ,iVar8);
        goto LAB_000733c4;
      }
      *(int *)(iVar34 + 0xe9c) = iVar8;
      iVar8 = av_malloc(iVar8 << 3);
      *(int *)(iVar34 + 0xeac) = iVar8;
      if (iVar8 == 0) goto LAB_000733c4;
      uVar26 = 0;
      if (*(int *)(iVar34 + 0xe9c) == 0) goto LAB_0007369c;
      break;
    }
    bVar35 = uVar26 < 0x4e4d7a57;
    if (uVar26 == 0x4e4d7a56) {
      bVar35 = uVar25 < 0x1f5f04ae;
    }
    if (!bVar35) goto LAB_0007347e;
    if ((uVar26 == 0x4e49ab68 && uVar25 == 0xb596ba78) ||
       (uVar26 == 0x4e4be4ad && uVar25 == 0xeeca4569)) goto LAB_000733e0;
    iVar8 = avio_feof(iVar32);
  } while( true );
  while( true ) {
    iVar8 = *(int *)(*(int *)(iVar34 + 0xeac) + uVar26 * 8);
    *(undefined4 *)(uVar26 * 8 + *(int *)(iVar34 + 0xeac) + 4) = uVar11;
    lVar40 = av_gcd(iVar8,iVar8 >> 0x1f,uVar11,(int)((ulonglong)lVar40 >> 0x20));
    if (lVar40 != 1) {
      av_log(iVar31,0x10,"time base invalid\n");
      goto LAB_000733c4;
    }
    uVar26 = uVar26 + 1;
    if (*(uint *)(iVar34 + 0xe9c) <= uVar26) break;
    lVar40 = FUN_0002eec8(uVar22);
    if ((int)((ulonglong)(lVar40 + -1) >> 0x20) != 0 || 0x7ffffffe < (uint)(lVar40 + -1)) {
      av_log(iVar31,0x10,"Error nut->time_base[i].num is (%lld)\n",(int)((ulonglong)lVar40 >> 0x20),
             (int)lVar40);
      goto LAB_000733c4;
    }
    *(int *)(*(int *)(iVar34 + 0xeac) + uVar26 * 8) = (int)lVar40;
    lVar40 = FUN_0002eec8(uVar22);
    uVar11 = (undefined4)lVar40;
    iVar8 = (int)((ulonglong)(lVar40 + -1) >> 0x20);
    if (iVar8 != 0 || 0x7ffffffe < (uint)(lVar40 + -1)) {
      av_log(iVar31,0x10,"Error nut->time_base[i].den is (%lld)\n",iVar8,uVar11);
      goto LAB_000733c4;
    }
  }
LAB_0007369c:
  iVar15 = 0;
  uVar6 = 0;
  local_b8 = 0;
  local_a4 = 0;
  iVar8 = 1;
LAB_000736b0:
  do {
    uVar7 = FUN_0002eec8(uVar22);
    iVar10 = FUN_0002eec8(uVar22);
    if (iVar10 < 1) {
LAB_000736c4:
      iVar27 = iVar8;
LAB_000736c8:
      uVar5 = 0;
      iVar30 = 0;
      iVar8 = iVar27;
LAB_000736cc:
      iVar17 = iVar10 + -1;
      if (8 < iVar10) {
        do {
          iVar17 = iVar17 + -1;
          FUN_0002eec8(uVar22);
        } while (iVar17 != 7);
      }
    }
    else {
      iVar27 = FUN_0002eec8(uVar22);
      local_a4 = iVar27 + 1U >> 1;
      if ((iVar27 + 1U & 1) != 0) {
        local_a4 = -local_a4;
      }
      if (iVar10 == 1) goto LAB_000736c4;
      iVar8 = FUN_0002eec8(uVar22);
      if (iVar10 == 2) {
        iVar27 = iVar8;
        goto LAB_000736c8;
      }
      local_b8 = FUN_0002eec8(uVar22);
      if (iVar10 == 3) goto LAB_000736c4;
      iVar30 = FUN_0002eec8(uVar22);
      if (iVar10 != 4) {
        uVar5 = FUN_0002eec8(uVar22);
        if (iVar10 == 5) {
          iVar27 = iVar8 - iVar30;
          goto LAB_000736e2;
        }
        iVar27 = FUN_0002eec8(uVar22);
        if ((iVar10 != 6) && (FUN_0002eec8(uVar22), iVar10 != 7)) {
          uVar6 = FUN_0002eec8(uVar22);
        }
        goto LAB_000736cc;
      }
      uVar5 = 0;
      iVar27 = iVar8 - iVar30;
    }
LAB_000736e2:
    if ((iVar27 == 0) || (0x100 < iVar27 + iVar15)) {
      av_log(iVar31,0x10,"illegal count %d at %d\n",iVar27,iVar15);
      goto LAB_000733c4;
    }
    if (uVar25 <= local_b8) {
      av_log(iVar31,0x10,"illegal stream number\n");
      goto LAB_000733c4;
    }
    if (0 < iVar27) {
      iVar10 = 0;
      puVar18 = (undefined2 *)(iVar15 * 0xc + iVar34);
      do {
        if (iVar15 == 0x4e) {
          puVar18 = puVar18 + 6;
          iVar15 = 0x4f;
          *(undefined2 *)(iVar34 + 0x3b0) = 0x2000;
          if (iVar27 <= iVar10) goto LAB_000736b0;
        }
        sVar2 = (short)iVar10;
        iVar10 = iVar10 + 1;
        puVar18[4] = uVar7;
        *(undefined1 *)(puVar18 + 9) = uVar5;
        puVar18[8] = (short)local_a4;
        iVar15 = iVar15 + 1;
        puVar18[7] = (short)iVar30 + sVar2;
        *(char *)(puVar18 + 5) = (char)local_b8;
        puVar18[6] = (short)iVar8;
        *(undefined1 *)((int)puVar18 + 0x13) = uVar6;
        puVar18 = puVar18 + 6;
      } while (iVar10 < iVar27);
    }
  } while (iVar15 < 0x100);
  if (*(short *)(iVar34 + 0x3b0) != 0x2000) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","nut->frame_code[\'N\'].flags == FLAG_INVALID",
           "libavformat/nutdec.c",0x141);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar39 = VectorAdd(uVar43,uVar39,8);
  lVar40 = avio_seek(uVar22,1,0,0,1);
  local_d0 = (uint)uVar39;
  uStack_cc = (uint)((ulonglong)uVar39 >> 0x20);
  uVar26 = (uint)((ulonglong)(lVar40 + 4) >> 0x20);
  bVar35 = uStack_cc <= uVar26;
  if (uVar26 == uStack_cc) {
    bVar35 = local_d0 <= (uint)(lVar40 + 4);
  }
  if (!bVar35) {
    uVar39 = FUN_0002eec8(uVar22);
    uVar26 = (uint)((ulonglong)uVar39 >> 0x20);
    uVar9 = (uint)uVar39;
    if (uVar26 != 0 || 0x7f < uVar9) {
      av_log(iVar31,0x10,"Error nut->header_count is (%lld)\n",uVar26,uVar9);
      goto LAB_000733c4;
    }
    *(uint *)(iVar34 + 0xea8) = uVar9 + 1;
    if (uVar9 + 1 != 1) {
      puVar24 = (undefined1 *)(iVar34 + 0xc08);
      piVar28 = (int *)(iVar34 + 0xc88);
      iVar8 = 0x400;
      do {
        lVar40 = FUN_0002eec8(uVar22);
        iVar15 = (int)lVar40;
        if ((int)((ulonglong)(lVar40 + -1) >> 0x20) != 0 || 0xfe < (uint)(lVar40 + -1)) {
          av_log(iVar31,0x10,"Error nut->header_len[i] is (%lld)\n",(int)((ulonglong)lVar40 >> 0x20)
                 ,iVar15);
          goto LAB_000733c4;
        }
        iVar8 = iVar8 - iVar15;
        puVar24[1] = (char)lVar40;
        if (iVar8 < 0) {
          av_log(iVar31,0x10,"invalid elision header\n");
          goto LAB_000733c4;
        }
        iVar15 = av_malloc(iVar15);
        if (iVar15 == 0) goto LAB_000733c4;
        puVar24 = puVar24 + 1;
        avio_read(uVar22,iVar15,*puVar24);
        iVar10 = *(int *)(iVar34 + 0xea8);
        piVar28 = piVar28 + 1;
        *piVar28 = iVar15;
        uVar26 = extraout_r1_00;
      } while ((int)(puVar24 + (-0xc07 - iVar34)) < iVar10);
    }
    if (*(char *)(iVar34 + 0xc08) != '\0') {
      av_log(0,0,"Assertion %s failed at %s:%d\n","nut->header_len[0] == 0","libavformat/nutdec.c",
             0x155);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  if (3 < *(int *)(iVar34 + 0xed0)) {
    lVar40 = avio_seek(uVar22,1,0,0,1);
    uVar26 = (uint)((ulonglong)(lVar40 + 4) >> 0x20);
    bVar35 = uStack_cc <= uVar26;
    if (uVar26 == uStack_cc) {
      bVar35 = local_d0 <= (uint)(lVar40 + 4);
    }
    if (!bVar35) {
      uVar39 = FUN_0002eec8(uVar22);
      uVar26 = (uint)((ulonglong)uVar39 >> 0x20);
      *(int *)(iVar34 + 0xecc) = (int)uVar39;
    }
  }
  uVar39 = avio_seek(uVar22,uVar26,0,0,1);
  iVar8 = local_d0 - (uint)uVar39;
  iVar15 = (uStack_cc - (int)((ulonglong)uVar39 >> 0x20)) - (uint)(local_d0 < (uint)uVar39);
  if (iVar15 < 0) {
    avio_seek(uVar22,iVar15,iVar8,iVar15,1);
  }
  else {
    iVar10 = iVar8 + -1;
    iVar27 = iVar15 + -1 + (uint)(iVar8 != 0);
    if (iVar8 != 0 || iVar15 != 0) {
      do {
        bVar35 = iVar10 != 0;
        iVar10 = iVar10 + -1;
        iVar27 = iVar27 + -1 + (uint)bVar35;
        avio_r8(uVar22);
      } while (iVar27 != -1 || iVar10 != -1);
    }
    iVar8 = FUN_0002e2e8(uVar22);
    if (iVar8 == 0) {
      iVar8 = av_calloc(uVar25,0x28);
      *(int *)(iVar34 + 0xe90) = iVar8;
      if (iVar8 != 0) {
        uVar26 = 0;
        do {
          uVar26 = uVar26 + 1;
          avformat_new_stream(iVar31,0);
        } while (uVar26 != uVar25);
        if (*(int *)(param_1 + 0x18) != 0) {
          lVar38 = 0;
          do {
            avio_seek(iVar32,0,(int)lVar38,(int)((ulonglong)lVar38 >> 0x20),0);
LAB_00073850:
            uVar25 = 0;
            uVar26 = 0;
LAB_0007385c:
            iVar8 = avio_feof(iVar32);
            while( true ) {
              if (iVar8 != 0) goto LAB_000738ca;
              uVar9 = avio_r8(iVar32);
              uVar26 = uVar26 << 8 | uVar25 >> 0x18 | (int)uVar9 >> 0x1f;
              uVar25 = uVar25 << 8 | uVar9;
              if (uVar26 >> 0x18 != 0x4e) goto LAB_0007385c;
              if (uVar26 == 0x4e4d7a56 && uVar25 == 0x1f5f04ad) goto LAB_00073850;
              bVar35 = uVar26 < 0x4e4d7a57;
              if (uVar26 == 0x4e4d7a56) {
                bVar35 = uVar25 < 0x1f5f04ae;
              }
              if (!bVar35) break;
              if ((uVar26 == 0x4e49ab68 && uVar25 == 0xb596ba78) ||
                 (uVar26 == 0x4e4be4ad && uVar25 == 0xeeca4569)) goto LAB_00073850;
              iVar8 = avio_feof(iVar32);
            }
            if (uVar26 != 0x4e531140 || uVar25 != 0x5bf2f9db) goto code_r0x000739e8;
            lVar38 = avio_seek(iVar32,1,0,0,1);
            lVar38 = lVar38 + -7;
            if ((int)((ulonglong)lVar38 >> 0x20) < (int)(uint)((int)lVar38 == 0)) {
LAB_000738ca:
              av_log(param_1,0x10,"Not all stream headers found.\n");
              return 0xbebbb1b7;
            }
            iVar31 = *(int *)(iVar34 + 4);
            local_58 = 0x4011534e;
            iStack_54 = 0xdbf9f25b;
            uVar22 = *(undefined4 *)(iVar31 + 0x10);
            local_58 = FUN_0002e2b0(0,&local_58,8);
            iStack_54 = iVar8;
            FUN_0002e300(uVar22,FUN_0002e2b0 + 1);
            uVar39 = FUN_0002eec8(uVar22);
            iVar8 = (int)((ulonglong)uVar39 >> 0x20);
            uVar25 = (uint)uVar39;
            if ((int)(-(uint)(0x1000 < uVar25) - iVar8) < 0 ==
                (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x1000 < uVar25)))) {
              FUN_0002e2e8();
LAB_00073a68:
              lVar40 = VectorShiftRight(CONCAT44(uVar25,uVar25),0x20);
              FUN_0002e300(uVar22,FUN_0002e2b0 + 1,0);
            }
            else {
              avio_rb32(uVar22);
              iVar8 = FUN_0002e2e8(uVar22);
              if (iVar8 == 0) goto LAB_00073a68;
              lVar40 = 0xff;
            }
            lVar41 = avio_seek(uVar22,1,0,0,1);
            uVar39 = FUN_0002eec8(uVar22);
            uVar25 = (uint)uVar39;
            if (((int)((ulonglong)uVar39 >> 0x20) != 0 || *(uint *)(iVar31 + 0x18) <= uVar25) ||
               (iVar8 = uVar25 * 0x28 + *(int *)(iVar34 + 0xe90), *(int *)(iVar8 + 0x14) != 0)) {
              av_log(iVar31,0x10,"Error stream_id is (%lld)\n",uVar25,uVar25);
              goto LAB_00073c46;
            }
            iVar15 = *(int *)(*(int *)(iVar31 + 0x1c) + uVar25 * 4);
            if (iVar15 == 0) goto LAB_00073c46;
            uVar11 = FUN_0002eec8(uVar22);
            iVar10 = FUN_0002eec8(uVar22);
            if (iVar10 == 2) {
              uVar12 = avio_rl16(uVar22);
            }
            else if (iVar10 == 4) {
              uVar12 = avio_rl32(uVar22);
            }
            else {
              uVar12 = 0xffffffff;
              av_log(0,0x10,"Unsupported fourcc length %d\n",iVar10);
            }
            iVar10 = *(int *)(iVar15 + 8);
            *(undefined4 *)(iVar10 + 0x34) = uVar12;
            switch(uVar11) {
            case 0:
              *(undefined4 *)(iVar10 + 8) = 0;
              ppuVar19 = &PTR_DAT_000e8edc;
              break;
            case 1:
              *(undefined4 *)(iVar10 + 8) = 1;
              ppuVar19 = &PTR_DAT_000e8eec;
              break;
            case 2:
              *(undefined4 *)(iVar10 + 8) = 3;
              uVar11 = FUN_0009f228(&DAT_000c0538,uVar12);
              *(undefined4 *)(iVar10 + 0x30) = uVar11;
              goto LAB_00073d4a;
            case 3:
              *(undefined4 *)(iVar10 + 8) = 2;
              uVar11 = FUN_0009f228(&DAT_000c0528,uVar12);
              *(undefined4 *)(iVar10 + 0x30) = uVar11;
              goto LAB_00073b2a;
            default:
              av_log(iVar31,0x10,"unknown stream class (%d)\n",uVar11);
              goto LAB_00073c46;
            }
            local_48 = *(undefined8 *)ppuVar19;
            puStack_40 = ppuVar19[2];
            puStack_3c = ppuVar19[3];
            uVar11 = av_codec_get_id(&local_48,uVar12);
            *(undefined4 *)(iVar10 + 0x30) = uVar11;
LAB_00073d4a:
            if (*(int *)(*(int *)(iVar15 + 8) + 0x30) == 0) {
              av_log(iVar31,0x10,"Unknown codec tag \'0x%04x\' for stream number %d\n",uVar12,uVar25
                    );
            }
LAB_00073b2a:
            uVar39 = FUN_0002eec8(uVar22);
            iVar10 = (int)((ulonglong)uVar39 >> 0x20);
            uVar26 = (uint)uVar39;
            if (iVar10 != 0 || *(uint *)(iVar34 + 0xe9c) <= uVar26) {
              av_log(iVar31,0x10,"Error stc->time_base_id is (%lld)\n",iVar10,uVar26);
              goto LAB_00073c46;
            }
            *(uint *)(iVar8 + 0x10) = uVar26;
            uVar39 = FUN_0002eec8(uVar22);
            iVar10 = (int)((ulonglong)uVar39 >> 0x20);
            uVar26 = (uint)uVar39;
            if (iVar10 != 0 || 0xf < uVar26) {
              av_log(iVar31,0x10,"Error stc->msb_pts_shift is (%lld)\n",iVar10,uVar26);
              goto LAB_00073c46;
            }
            *(uint *)(iVar8 + 0x18) = uVar26;
            uVar11 = FUN_0002eec8(uVar22);
            *(undefined4 *)(iVar8 + 0x1c) = uVar11;
            uVar39 = FUN_0002eec8(uVar22);
            uVar26 = (uint)uVar39;
            if ((int)((ulonglong)uVar39 >> 0x20) != 0 || 999 < uVar26) {
              av_log(iVar31,0x10,"Error stc->decode_delay is (%lld)\n");
              goto LAB_00073c46;
            }
            iVar10 = *(int *)(iVar15 + 8);
            *(uint *)(iVar8 + 0x20) = uVar26;
            *(uint *)(iVar10 + 0xb0) = uVar26;
            FUN_0002eec8(uVar22);
            uVar39 = FUN_0002eec8(uVar22);
            iVar10 = (int)((ulonglong)uVar39 >> 0x20);
            uVar26 = (uint)uVar39;
            if (iVar10 != 0 || 0x3fffffff < uVar26) {
              av_log(iVar31,0x10,"Error st->codec->extradata_size is (%lld)\n",iVar10,uVar26);
              goto LAB_00073c46;
            }
            iVar27 = *(int *)(iVar15 + 8);
            *(uint *)(iVar27 + 100) = uVar26;
            if (uVar26 == 0) {
              iVar27 = *(int *)(iVar27 + 8);
              if (iVar27 != 0) goto LAB_00073bba;
LAB_00073e02:
              lVar42 = FUN_0002eec8(uVar22);
              if (lVar42 == 0) {
                av_log(iVar31,0x10,"Error st->codec->width is (%lld)\n",0,0);
                goto LAB_00073c46;
              }
              *(int *)(*(int *)(iVar15 + 8) + 0x78) = (int)lVar42;
              lVar42 = FUN_0002eec8(uVar22);
              if (lVar42 == 0) {
                av_log(iVar31,0x10,"Error st->codec->height is (%lld)\n",0,0);
                goto LAB_00073c46;
              }
              *(int *)(*(int *)(iVar15 + 8) + 0x7c) = (int)lVar42;
              uVar11 = FUN_0002eec8(uVar22);
              *(undefined4 *)(iVar15 + 0x50) = uVar11;
              iVar10 = FUN_0002eec8(uVar22);
              *(int *)(iVar15 + 0x54) = iVar10;
              if ((*(int *)(iVar15 + 0x50) == 0) != (iVar10 == 0)) {
                av_log(iVar31,0x10,"invalid aspect ratio %d/%d\n",*(int *)(iVar15 + 0x50),iVar10);
                goto LAB_00073c46;
              }
              FUN_0002eec8(uVar22);
              iVar10 = extraout_r1;
            }
            else {
              uVar39 = FUN_0009f3ec(iVar27,uVar22);
              iVar10 = (int)((ulonglong)uVar39 >> 0x20);
              if ((int)uVar39 < 0) goto LAB_00073c46;
              iVar27 = *(int *)(*(int *)(iVar15 + 8) + 8);
              if (iVar27 == 0) goto LAB_00073e02;
LAB_00073bba:
              if (iVar27 == 1) {
                lVar42 = FUN_0002eec8(uVar22);
                if (lVar42 == 0) {
                  av_log(iVar31,0x10,"Error st->codec->sample_rate is (%lld)\n",0,0);
                  goto LAB_00073c46;
                }
                *(int *)(*(int *)(iVar15 + 8) + 0x19c) = (int)lVar42;
                FUN_0002eec8(uVar22);
                lVar42 = FUN_0002eec8(uVar22);
                iVar10 = (int)((ulonglong)lVar42 >> 0x20);
                if (lVar42 == 0) {
                  av_log(iVar31,0x10,"Error st->codec->channels is (%lld)\n",0,0);
                  goto LAB_00073c46;
                }
                *(int *)(*(int *)(iVar15 + 8) + 0x1a0) = (int)lVar42;
              }
            }
            uVar39 = 1;
            lVar42 = avio_seek(uVar22,iVar10,0,0,1);
            lVar42 = (lVar41 + lVar40) - lVar42;
            if (lVar42 < 0) {
              uVar39 = 1;
              avio_seek(uVar22);
              goto LAB_00073ffc;
            }
            if (lVar42 != 0) {
              do {
                lVar42 = lVar42 + -1;
                avio_r8(uVar22);
              } while ((int)((ulonglong)lVar42 >> 0x20) + -1 + (uint)((int)lVar42 != 0) != -1 ||
                       (int)lVar42 != 0);
            }
            iVar15 = FUN_0002e2e8(uVar22);
            if (iVar15 == 0) {
              local_b0 = local_b0 + 1;
              iVar10 = *(int *)(iVar31 + 0x1c);
              iVar31 = *(int *)(iVar34 + 0xeac);
              iVar15 = iVar31 + *(int *)(iVar8 + 0x10) * 8;
              *(int *)(iVar8 + 0x14) = iVar15;
              avpriv_set_pts_info(*(undefined4 *)(iVar10 + uVar25 * 4),0x3f,
                                  *(undefined4 *)(iVar31 + *(int *)(iVar8 + 0x10) * 8),
                                  *(undefined4 *)(iVar15 + 4));
            }
            else {
LAB_00073ffc:
              av_log(iVar31,0x10,"stream header %d checksum mismatch\n",uVar25,uVar39);
            }
LAB_00073c46:
            if (*(uint *)(param_1 + 0x18) <= local_b0) break;
          } while( true );
        }
        lVar38 = 0;
LAB_00073c66:
        do {
          if (-1 < lVar38) {
            avio_seek(iVar32,0,(int)lVar38,(int)((ulonglong)lVar38 >> 0x20),0);
          }
          uVar25 = 0;
          uVar26 = 0;
          while( true ) {
            do {
              iVar8 = avio_feof(iVar32);
              if (iVar8 != 0) {
                avio_seek(iVar32,1,0,0,1);
                av_log(param_1,0x10,"EOF before video frames\n");
                return 0xbebbb1b7;
              }
              uVar39 = avio_r8(iVar32);
              uVar26 = uVar26 << 8 | uVar25 >> 0x18 | (int)(uint)uVar39 >> 0x1f;
              uVar25 = uVar25 << 8 | (uint)uVar39;
            } while (uVar26 >> 0x18 != 0x4e);
            if (uVar26 == 0x4e4d7a56 && uVar25 == 0x1f5f04ad) break;
            bVar35 = uVar26 < 0x4e4d7a57;
            if (uVar26 == 0x4e4d7a56) {
              bVar35 = uVar25 < 0x1f5f04ae;
            }
            if (bVar35) {
              if (uVar26 == 0x4e49ab68 && uVar25 == 0xb596ba78) {
                lVar38 = avio_seek(iVar32,1,0,0,1);
                FUN_000725f0(iVar34);
                goto LAB_00073c66;
              }
              if (uVar26 == 0x4e4be4ad && uVar25 == 0xeeca4569) {
                lVar38 = avio_seek(iVar32,(int)((ulonglong)uVar39 >> 0x20),0,0,1);
                iVar31 = *(int *)(iVar32 + 0x58);
                *(uint *)(iVar34 + 0xe88) = uVar25;
                *(uint *)(iVar34 + 0xe8c) = uVar26;
                *(longlong *)(param_1 + 0x500) = lVar38 + -8;
                if (iVar31 == 0) goto LAB_00073d22;
                uVar39 = avio_seek(iVar32,(int)((ulonglong)(lVar38 + -8) >> 0x20),0,0,1);
                iVar15 = *(int *)(iVar34 + 4);
                uVar22 = *(undefined4 *)(iVar15 + 0x10);
                lVar38 = avio_size(uVar22);
                iVar31 = (int)((ulonglong)lVar38 >> 0x20);
                if (iVar31 < (int)(uint)((int)lVar38 == 0)) goto LAB_00074492;
                avio_seek(uVar22,iVar31,(int)(lVar38 + -0xc),
                          (int)((ulonglong)(lVar38 + -0xc) >> 0x20),0);
                lVar40 = avio_rb64(uVar22);
                avio_seek(uVar22,(int)((ulonglong)lVar40 >> 0x20),(int)(lVar38 - lVar40),
                          (int)((ulonglong)(lVar38 - lVar40) >> 0x20),0);
                lVar38 = avio_rb64(uVar22);
                if (lVar38 != 0x4e58dd672f23e64e) {
                  av_log(iVar15,0x10,"no index at the end\n");
                  iVar31 = extraout_r1_04;
                  if (*(int *)(iVar15 + 0x42c) < (int)(uint)(*(int *)(iVar15 + 0x428) == 0)) {
                    iVar8 = *(int *)(iVar34 + 4);
                    local_48 = 0;
                    FUN_0009e8f0(iVar8,0xffffffff,&local_48,0,0x71a81);
                    iVar31 = local_48._4_4_ - (uint)((int)local_48 == 0);
                    if ((int)(uint)((int)local_48 == 0) <= local_48._4_4_) {
                      iVar31 = 0;
                      *(undefined4 *)(iVar8 + 0x4c8) = 0;
                    }
                    *(int *)(iVar15 + 0x428) = (int)local_48;
                    *(int *)(iVar15 + 0x42c) = local_48._4_4_;
                  }
                  goto LAB_00074492;
                }
                local_50 = 0x67dd584e;
                iStack_4c = 0x4ee6232f;
                local_50 = FUN_0002e2b0(0,&local_50,8);
                iStack_4c = iVar8;
                FUN_0002e300(uVar22,FUN_0002e2b0 + 1);
                uVar43 = FUN_0002eec8(uVar22);
                iVar8 = (int)((ulonglong)uVar43 >> 0x20);
                local_70 = (uint)uVar43;
                if ((int)(-(uint)(0x1000 < local_70) - iVar8) < 0 ==
                    (SBORROW4(0,iVar8) != SBORROW4(-iVar8,(uint)(0x1000 < local_70)))) {
                  FUN_0002e2e8();
LAB_000741c2:
                  FUN_0002e300(uVar22,FUN_0002e2b0 + 1,0);
                  uVar11 = extraout_r1_01;
                }
                else {
                  avio_rb32(uVar22);
                  uVar43 = FUN_0002e2e8(uVar22);
                  uVar11 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  if ((int)uVar43 == 0) goto LAB_000741c2;
                  local_70 = 0xffffffff;
                }
                lVar38 = avio_seek(uVar22,uVar11,0,0,1);
                uVar43 = FUN_0002eec8(uVar22);
                uVar43 = FUN_000adbbc((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),
                                      *(undefined4 *)(iVar34 + 0xe9c),0);
                puVar20 = (undefined4 *)(*(int *)(iVar34 + 0xeac) + extraout_r2 * 8);
                local_48 = 0xf424000000001;
                uVar43 = av_rescale_q((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),*puVar20,
                                      puVar20[1],1,1000000);
                *(undefined8 *)(iVar15 + 0x428) = uVar43;
                *(undefined4 *)(iVar15 + 0x4c8) = 0;
                lVar40 = FUN_0002eec8(uVar22);
                pbVar13 = (byte *)lVar40;
                iVar8 = (int)((ulonglong)(lVar40 + -1) >> 0x20);
                bVar35 = iVar8 == 0;
                if (iVar8 == 0) {
                  bVar35 = (uint)(lVar40 + -1) < 0xffffffe;
                }
                if (!bVar35) {
                  av_log(iVar15,0x10,"Error syncpoint_count is (%lld)\n",iVar8,lVar40);
                  iVar31 = extraout_r1_05;
                  goto LAB_00074492;
                }
                pbVar21 = pbVar13 + 1;
                iVar8 = av_malloc((int)pbVar13 << 3);
                pcVar14 = (char *)av_malloc(pbVar21);
                if (iVar8 == 0 || pcVar14 == (char *)0x0) goto LAB_00074486;
                iVar31 = 0;
                plVar29 = (longlong *)(iVar8 + -8);
                goto LAB_0007428c;
              }
            }
            else if ((uVar26 == 0x4e531140 && uVar25 == 0x5bf2f9db) ||
                    (uVar26 == 0x4e58dd67 && uVar25 == 0x2f23e64e)) break;
          }
          lVar38 = avio_seek(iVar32,1,0,0,1);
        } while( true );
      }
      goto LAB_000733c4;
    }
  }
  av_log(iVar31,0x10,"main header checksum mismatch\n");
  goto LAB_000733c4;
code_r0x000739e8:
  if (uVar26 == 0x4e58dd67 && uVar25 == 0x2f23e64e) goto LAB_00073850;
  goto LAB_0007385c;
LAB_0007428c:
  lVar40 = FUN_0002eec8(uVar22);
  iVar27 = (int)((ulonglong)lVar40 >> 0x20);
  bVar35 = (int)lVar40 == 0;
  iVar10 = iVar27 - (uint)bVar35;
  plVar1 = plVar29 + 1;
  *plVar1 = lVar40;
  if (iVar27 < (int)(uint)bVar35) goto LAB_00074486;
  if (iVar31 == 0) {
    if (pbVar13 == (byte *)0x1) goto LAB_000742bc;
    iVar31 = 1;
    plVar29 = plVar1;
    goto LAB_0007428c;
  }
  iVar10 = *(int *)((int)plVar29 + 4);
  iVar31 = iVar31 + 1;
  *plVar1 = lVar40 + *plVar29;
  plVar29 = plVar1;
  if ((int)pbVar13 <= iVar31) {
LAB_000742bc:
    if (*(int *)(iVar15 + 0x18) != 0) {
      local_74 = 0;
      uVar43 = VectorShiftRight(CONCAT44(pbVar21,pbVar21),0x20);
      do {
        pbVar23 = (byte *)0x0;
        uVar36 = 0xff;
        do {
          uVar44 = FUN_0002eec8(uVar22);
          uVar4 = uVar44 >> 1;
          if ((uVar44 & 1) == 0) {
            if (uVar4 == 1) {
              pbVar33 = pbVar23;
            }
            else {
              if ((int)pbVar13 < (int)pbVar23) {
LAB_000745a2:
                av_log(iVar15,0x10,"index overflow B\n");
                goto LAB_00074486;
              }
              pbVar16 = pbVar23 + -1 + (int)pcVar14;
              while( true ) {
                bVar3 = (byte)uVar4;
                uVar44 = uVar4 >> 1;
                uVar4 = uVar4 >> 1;
                pbVar33 = pbVar16 + (2 - (int)pcVar14);
                pbVar16 = pbVar16 + 1;
                *pbVar16 = bVar3 & 1;
                if (uVar44 == 1) break;
                if (pbVar13 + (int)pcVar14 == pbVar16) goto LAB_000745a2;
              }
            }
          }
          else {
            uVar4 = uVar44 >> 2;
            uVar26 = (uint)uVar4;
            uVar25 = (uint)uVar44 >> 1 & 1;
            local_68 = (byte *)uVar43;
            uStack_64 = (uint)((ulonglong)uVar43 >> 0x20);
            uVar9 = (int)(uVar4 >> 0x20) +
                    ((int)pbVar23 >> 0x1f) + (uint)CARRY4(uVar26,(uint)pbVar23);
            bVar35 = uStack_64 <= uVar9;
            if (uVar9 == uStack_64) {
              bVar35 = local_68 <= pbVar23 + uVar26;
            }
            if (bVar35) {
              av_log(iVar15,0x10,"index overflow A %d + %llu >= %d\n",pbVar23,uVar4,pbVar21);
              goto LAB_00074486;
            }
            pbVar33 = pbVar23;
            if (uVar4 != 0) {
              memset(pcVar14 + (int)pbVar23,uVar25,uVar26);
              pbVar33 = pbVar23 + uVar26;
            }
            pcVar14[(int)pbVar33] = (byte)uVar25 ^ 1;
            pbVar33 = pbVar33 + 1;
          }
          if (*pcVar14 != '\0') {
            av_log(iVar15,0x10,"keyframe before first syncpoint in index\n");
            goto LAB_00074486;
          }
          if ((int)pbVar21 < (int)pbVar33) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","n <= syncpoint_count + 1",
                   "libavformat/nutdec.c",0x2c9);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if ((int)pbVar13 <= (int)pbVar33) {
            pbVar33 = pbVar13;
          }
          iVar10 = 0;
          if ((int)pbVar23 < (int)pbVar33) {
            pbVar16 = pbVar23 + -1 + (int)pcVar14;
            iVar31 = iVar8 + (int)pbVar23 * 8;
            do {
              pbVar16 = pbVar16 + 1;
              if (*pbVar16 != 0) {
                lVar40 = FUN_0002eec8(uVar22);
                if (lVar40 == 0) {
                  lVar41 = FUN_0002eec8(uVar22);
                  lVar40 = FUN_0002eec8(uVar22);
                  lVar40 = lVar41 + lVar40;
                }
                else {
                  lVar41 = lVar40;
                }
                uVar37 = VectorAdd(uVar36,lVar41,8);
                uVar36 = VectorAdd(uVar36,lVar40,8);
                av_add_index_entry(*(undefined4 *)(*(int *)(iVar15 + 0x1c) + local_74 * 4),1,
                                   *(uint *)(iVar31 + -8) << 4,
                                   *(int *)(iVar31 + -4) << 4 | *(uint *)(iVar31 + -8) >> 0x1c,
                                   uVar37,0,0,1);
                iVar10 = extraout_r1_02;
              }
              iVar31 = iVar31 + 8;
            } while (pbVar16 != (byte *)(pcVar14 + -1 + (int)pbVar33));
            pbVar23 = pbVar33;
          }
        } while ((int)pbVar23 < (int)pbVar13);
        local_74 = local_74 + 1;
      } while (local_74 < *(uint *)(iVar15 + 0x18));
    }
    lVar40 = avio_seek(uVar22,iVar10,0,0,1);
    lVar40 = (lVar38 + (int)local_70) - lVar40;
    if (lVar40 < 0) {
      avio_seek(uVar22);
    }
    else {
      if (lVar40 != 0) {
        do {
          lVar40 = lVar40 + -1;
          avio_r8(uVar22);
        } while ((int)((ulonglong)lVar40 >> 0x20) + -1 + (uint)((int)lVar40 != 0) != -1 ||
                 (int)lVar40 != 0);
      }
      iVar31 = FUN_0002e2e8(uVar22);
      if (iVar31 == 0) goto LAB_00074486;
    }
    av_log(iVar15,0x10,"index checksum mismatch\n");
LAB_00074486:
    av_free(iVar8);
    av_free(pcVar14);
    iVar31 = extraout_r1_03;
LAB_00074492:
    avio_seek(iVar32,iVar31,(int)uVar39,(int)((ulonglong)uVar39 >> 0x20),0);
    if (*(int *)(iVar34 + 0xe8c) != 0x4e4be4ad || *(uint *)(iVar34 + 0xe88) != 0xeeca4569) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "nut->next_startcode == (0xE4ADEECA4569ULL + (((uint64_t)(\'N\'<<8) + \'K\')<<48))",
             "libavformat/nutdec.c",800);
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_00073d22:
    FUN_00053f08(param_1,0,&PTR_s_Author_000e143c);
    return 0;
  }
  goto LAB_0007428c;
LAB_0007347e:
  if ((uVar26 == 0x4e531140 && uVar25 == 0x5bf2f9db) ||
     (uVar26 == 0x4e58dd67 && uVar25 == 0x2f23e64e)) goto LAB_000733e0;
  goto LAB_000733f0;
}
