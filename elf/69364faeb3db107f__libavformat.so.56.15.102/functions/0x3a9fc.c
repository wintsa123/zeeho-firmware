// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avio_rb32、av_log、av_freep、avio_rb64，使用字符串 "Invalid packet size %d, expected size was %d "，并访问全局量 LAB_0003ae32，根据条件分支处理。
// 名称：FUN_0003a9fc
// 地址：0x3a9fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003a9fc(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  int iVar5;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  int unaff_r10;
  uint in_fpscr;
  double dVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_b4;
  undefined1 auStack_b0 [132];

  puVar8 = *(undefined8 **)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = avio_rl32(iVar6);
  if (iVar2 == 0x324d4646) {
    puVar8 = *(undefined8 **)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 0x10);
    iVar2 = avio_rb32(iVar6);
    *(int *)((int)puVar8 + 0x2c) = iVar2;
    if (iVar2 != 0x1000) {
      av_log(param_1,0x10,"Invalid packet size %d, expected size was %d\n",iVar2,0x1000);
      iVar2 = -0x41444e49;
LAB_0003ae32:
      if (*(int *)(param_1 + 0x18) == 0) {
        return iVar2;
      }
      uVar7 = 0;
      do {
        iVar6 = uVar7 * 4;
        uVar7 = uVar7 + 1;
        av_freep(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar6) + 8) + 0x218);
      } while (uVar7 < *(uint *)(param_1 + 0x18));
      return iVar2;
    }
    uVar11 = avio_rb64(iVar6);
    iVar2 = *(int *)(iVar6 + 0x58);
    *puVar8 = uVar11;
    if (iVar2 == 0) {
      *(undefined4 *)(puVar8 + 1) = 0xffffffff;
      *(undefined4 *)((int)puVar8 + 0xc) = 0x7fffffff;
    }
    else {
      uVar11 = avio_size(iVar6);
      puVar8[1] = uVar11;
    }
    bVar1 = false;
    while( true ) {
      uVar11 = avio_feof(iVar6);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) break;
      uVar7 = avio_rb32(iVar6);
      uVar12 = avio_rb32(iVar6);
      iVar2 = (int)uVar12;
      lVar13 = avio_seek(iVar6,(int)(uVar12 >> 0x20),0,0,1);
      uVar4 = (undefined4)((ulonglong)lVar13 >> 0x20);
      lVar13 = lVar13 + (uVar12 & 0xffffffff);
      if (uVar7 == 0) break;
      if (uVar7 == 0x53324155) {
        if (local_d4 != 0) goto LAB_0003b3bc;
        local_b4 = av_malloc(iVar2);
        if (local_b4 == 0) goto LAB_0003b3ca;
        avio_get_str(iVar6,0x7fffffff,local_b4,iVar2);
        local_d4 = 1;
        av_set_options_string(unaff_r10,local_b4,"=",&DAT_000b2adc);
        FUN_0003a5d4(local_cc,&local_b4);
      }
      else if (uVar7 < 0x53324156) {
        if (uVar7 == 0x43505256) {
          if (local_c8 != 0) goto LAB_0003b3bc;
          iVar9 = avcodec_find_encoder(*(undefined4 *)(unaff_r10 + 0x30));
          if (((iVar9 == 0) || (*(int *)(iVar9 + 0x34) == 0)) || (*(int *)(iVar9 + 0x2c) == 0)) {
            local_c8 = 1;
          }
          else {
            local_b4 = av_malloc(iVar2 + 1);
            if (local_b4 == 0) goto LAB_0003b3ca;
            avio_get_str(iVar6,iVar2,local_b4,iVar2 + 1);
            iVar2 = FUN_0003a5d4(local_cc,&local_b4);
            if (iVar2 < 0) goto LAB_0003ae32;
            local_c8 = 1;
          }
        }
        else if (uVar7 == 0x4d41494e) {
          if (bVar1) goto LAB_0003b3bc;
          bVar1 = true;
          avio_rb32(iVar6);
          avio_rb32(iVar6);
        }
        else if (uVar7 == 0x434f4d4d) {
          local_cc = avformat_new_stream(param_1,0);
          if (local_cc == 0) {
LAB_0003b3ca:
            iVar2 = -0xc;
            goto LAB_0003ae32;
          }
          avpriv_set_pts_info(local_cc,0x40,1,1000000);
          unaff_r10 = *(int *)(local_cc + 8);
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(unaff_r10 + 0x30) = uVar4;
          uVar4 = avio_r8(iVar6);
          *(undefined4 *)(unaff_r10 + 8) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(unaff_r10 + 0x48) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(unaff_r10 + 0x58) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(unaff_r10 + 0x5c) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(unaff_r10 + 0x2b0) = uVar4;
          if ((*(uint *)(unaff_r10 + 0x58) & 0x400000) == 0) {
            local_d4 = 0;
            local_d0 = 0;
            local_c8 = 0;
          }
          else {
            uVar4 = avio_rb32(iVar6);
            iVar2 = FUN_0009f3ec(unaff_r10,iVar6,uVar4);
            if (iVar2 < 0) {
              return -0xc;
            }
            local_d4 = 0;
            local_d0 = 0;
            local_c8 = 0;
          }
        }
      }
      else if (uVar7 == 0x53544155) {
        if (local_d4 != 0) {
LAB_0003b3bc:
          iVar2 = -0x16;
          goto LAB_0003ae32;
        }
        local_d4 = 1;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x19c) = uVar4;
        uVar4 = avio_rl16(iVar6);
        *(undefined4 *)(unaff_r10 + 0x1a0) = uVar4;
        uVar4 = avio_rl16(iVar6);
        *(undefined4 *)(unaff_r10 + 0x1a8) = uVar4;
      }
      else if (uVar7 == 0x53545649) {
        if (local_d0 != 0) goto LAB_0003b3bc;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x68) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x6c) = uVar4;
        uVar4 = avio_rb16(iVar6);
        *(undefined4 *)(unaff_r10 + 0x78) = uVar4;
        uVar4 = avio_rb16(iVar6);
        *(undefined4 *)(unaff_r10 + 0x7c) = uVar4;
        uVar4 = avio_rb16(iVar6);
        *(undefined4 *)(unaff_r10 + 0x88) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x8c) = uVar4;
        uVar4 = avio_r8(iVar6);
        *(undefined4 *)(unaff_r10 + 500) = uVar4;
        uVar4 = avio_r8(iVar6);
        *(undefined4 *)(unaff_r10 + 0x1f8) = uVar4;
        uVar4 = avio_r8(iVar6);
        *(undefined4 *)(unaff_r10 + 0x1fc) = uVar4;
        uVar4 = avio_rb16(iVar6);
        local_d0 = 1;
        dVar10 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(unaff_r10 + 0x1ec) = (float)(dVar10 / 10000.0);
        uVar4 = avio_rb16(iVar6);
        dVar10 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        *(float *)(unaff_r10 + 0x1f0) = (float)(dVar10 / 10000.0);
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x4c) = uVar4;
        avio_get_str(iVar6,0x7fffffff,auStack_b0,0x80);
        uVar4 = av_strdup(auStack_b0);
        *(undefined4 *)(unaff_r10 + 0x218) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x21c) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x220) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x20c) = uVar4;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0xb8) = (float)dVar10;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0xa0) = (float)dVar10;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0xbc) = (float)dVar10;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0xac) = (float)dVar10;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x310) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x2a8) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x9c) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0xb4) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x144) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x90) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x128) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x344) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x254) = uVar4;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0x224) = (float)dVar10;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x34) = uVar4;
        uVar4 = avio_r8(iVar6);
        *(undefined4 *)(unaff_r10 + 0x328) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x238) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0xe8) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x10c) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x114) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x168) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x134) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0xa8) = uVar4;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0x1ec) = (float)dVar10;
        dVar10 = (double)avio_rb64(iVar6);
        *(float *)(unaff_r10 + 0x1f0) = (float)dVar10;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x1fc) = uVar4;
        uVar4 = avio_rb32(iVar6);
        *(undefined4 *)(unaff_r10 + 0x16c) = uVar4;
      }
      else if (uVar7 == 0x53325649) {
        if (local_d0 != 0) goto LAB_0003b3bc;
        local_b4 = av_malloc(iVar2);
        if (local_b4 == 0) goto LAB_0003b3ca;
        avio_get_str(iVar6,0x7fffffff,local_b4,iVar2);
        av_set_options_string(unaff_r10,local_b4,"=",&DAT_000b2adc);
        iVar2 = FUN_0003a5d4(local_cc,&local_b4);
        if (iVar2 < 0) goto LAB_0003ae32;
        local_d0 = 1;
      }
      avio_seek(iVar6,0,(int)lVar13,(int)((ulonglong)lVar13 >> 0x20),0);
    }
    while( true ) {
      avio_seek(iVar6,uVar4,0,0,1);
      FUN_000adb1c();
      if (extraout_r2_00 == 0 && extraout_r3_00 == 0) break;
      avio_r8(iVar6);
      uVar4 = extraout_r1_01;
    }
    *(int *)(puVar8 + 7) = extraout_r2_00;
    *(int *)((int)puVar8 + 0x3c) = extraout_r3_00;
    *(undefined4 *)(puVar8 + 5) = 1;
    *(undefined4 *)(puVar8 + 6) = 0;
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined8 **)(puVar8 + 8) = puVar8 + 9;
    *(undefined8 **)((int)puVar8 + 0x44) = puVar8 + 9;
    return 0;
  }
  if (iVar2 == 0x314d4646) {
    iVar2 = avio_rb32(iVar6);
    *(int *)((int)puVar8 + 0x2c) = iVar2;
    if (iVar2 == 0x1000) {
      uVar11 = avio_rb64(iVar6);
      iVar2 = *(int *)(iVar6 + 0x58);
      *puVar8 = uVar11;
      if (iVar2 == 0) {
        *(undefined4 *)(puVar8 + 1) = 0xffffffff;
        *(undefined4 *)((int)puVar8 + 0xc) = 0x7fffffff;
      }
      else {
        uVar11 = avio_size(iVar6);
        puVar8[1] = uVar11;
      }
      iVar2 = avio_rb32(iVar6);
      avio_rb32(iVar6);
      uVar4 = extraout_r1;
      if (0 < iVar2) {
        iVar9 = 0;
        do {
          iVar3 = avformat_new_stream(param_1,0);
          if (iVar3 == 0) goto LAB_0003ab4e;
          avpriv_set_pts_info(iVar3,0x40,1,1000000);
          iVar3 = *(int *)(iVar3 + 8);
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(iVar3 + 0x30) = uVar4;
          uVar4 = avio_r8(iVar6);
          *(undefined4 *)(iVar3 + 8) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(iVar3 + 0x48) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(iVar3 + 0x58) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(iVar3 + 0x5c) = uVar4;
          uVar4 = avio_rb32(iVar6);
          *(undefined4 *)(iVar3 + 0x2b0) = uVar4;
          if (*(int *)(iVar3 + 8) == 0) {
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x68) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x6c) = uVar4;
            uVar4 = avio_rb16(iVar6);
            *(undefined4 *)(iVar3 + 0x78) = uVar4;
            uVar4 = avio_rb16(iVar6);
            *(undefined4 *)(iVar3 + 0x7c) = uVar4;
            uVar4 = avio_rb16(iVar6);
            *(undefined4 *)(iVar3 + 0x88) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x8c) = uVar4;
            uVar4 = avio_r8(iVar6);
            *(undefined4 *)(iVar3 + 500) = uVar4;
            uVar4 = avio_r8(iVar6);
            *(undefined4 *)(iVar3 + 0x1f8) = uVar4;
            uVar4 = avio_r8(iVar6);
            *(undefined4 *)(iVar3 + 0x1fc) = uVar4;
            uVar4 = avio_rb16(iVar6);
            dVar10 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar3 + 0x1ec) = (float)(dVar10 / 10000.0);
            uVar4 = avio_rb16(iVar6);
            dVar10 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar3 + 0x1f0) = (float)(dVar10 / 10000.0);
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x4c) = uVar4;
            avio_get_str(iVar6,0x7fffffff,auStack_b0,0x80);
            uVar4 = av_strdup(auStack_b0);
            *(undefined4 *)(iVar3 + 0x218) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x21c) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x220) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x20c) = uVar4;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0xb8) = (float)dVar10;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0xa0) = (float)dVar10;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0xbc) = (float)dVar10;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0xac) = (float)dVar10;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x310) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x2a8) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x9c) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0xb4) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x144) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x90) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x128) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x344) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x254) = uVar4;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0x224) = (float)dVar10;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x34) = uVar4;
            uVar4 = avio_r8(iVar6);
            *(undefined4 *)(iVar3 + 0x328) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x238) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0xe8) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x10c) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x114) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x168) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x134) = uVar4;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0xa8) = uVar4;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0x1ec) = (float)dVar10;
            dVar10 = (double)avio_rb64(iVar6);
            *(float *)(iVar3 + 0x1f0) = (float)dVar10;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x1fc) = uVar4;
            uVar11 = avio_rb32(iVar6);
            uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar5 = *(int *)(iVar3 + 0x58);
            *(int *)(iVar3 + 0x16c) = (int)uVar11;
          }
          else {
            if (*(int *)(iVar3 + 8) != 1) goto LAB_0003ab4e;
            uVar4 = avio_rb32(iVar6);
            *(undefined4 *)(iVar3 + 0x19c) = uVar4;
            uVar4 = avio_rl16(iVar6);
            *(undefined4 *)(iVar3 + 0x1a0) = uVar4;
            uVar11 = avio_rl16(iVar6);
            uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar5 = *(int *)(iVar3 + 0x58);
            *(int *)(iVar3 + 0x1a8) = (int)uVar11;
          }
          if (iVar5 << 9 < 0) {
            uVar4 = avio_rb32(iVar6);
            uVar11 = FUN_0009f3ec(iVar3,iVar6,uVar4);
            uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
            if ((int)uVar11 < 0) {
              return -0xc;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar2 != iVar9);
      }
      while( true ) {
        avio_seek(iVar6,uVar4,0,0,1);
        FUN_000adb1c();
        if (extraout_r2 == 0 && extraout_r3 == 0) break;
        avio_r8(iVar6);
        uVar4 = extraout_r1_00;
      }
      *(int *)(puVar8 + 7) = extraout_r2;
      *(int *)((int)puVar8 + 0x3c) = extraout_r3;
      *(undefined4 *)(puVar8 + 5) = 1;
      *(undefined4 *)(puVar8 + 6) = 0;
      *(undefined4 *)(puVar8 + 2) = 0;
      *(undefined8 **)(puVar8 + 8) = puVar8 + 9;
      *(undefined8 **)((int)puVar8 + 0x44) = puVar8 + 9;
      return 0;
    }
  }
LAB_0003ab4e:
  uVar7 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      iVar2 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      av_freep(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar2) + 8) + 0x218);
    } while (uVar7 < *(uint *)(param_1 + 0x18));
  }
  return -1;
}
