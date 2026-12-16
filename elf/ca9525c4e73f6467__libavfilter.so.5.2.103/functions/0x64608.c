// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_frame_free、av_frame_clone、av_pix_fmt_desc_get、avpriv_frame_get_metadatap、CARRY4，使用字符串 "top"，并访问全局量 LAB_000645a4_1，按多分支选择处理路径。
// 名称：FUN_00064608
// 地址：0x64608
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00064608(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  int iVar14;
  char *pcVar15;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  bool bVar29;
  undefined8 uVar30;
  longlong lVar31;
  int local_c0;
  uint local_b8;
  uint local_b0;
  int iStack_ac;
  uint local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  char acStack_64 [48];

  iVar14 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(iVar14 + 0x2c);
  if (*(int *)(iVar10 + 0xe4) != 0) {
    av_frame_free(iVar10 + 0xe4);
  }
  iVar1 = *(int *)(iVar10 + 0xdc);
  iVar11 = *(int *)(iVar10 + 0xe0);
  *(undefined4 *)(iVar10 + 0xe0) = param_2;
  *(int *)(iVar10 + 0xe4) = iVar1;
  *(int *)(iVar10 + 0xdc) = iVar11;
  if (iVar11 == 0) {
    iVar1 = av_frame_clone(param_2);
    *(int *)(iVar10 + 0xdc) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    iVar1 = *(int *)(iVar10 + 0xe4);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar10 + 0xec);
  if (iVar1 == 0) {
    iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    *(int *)(iVar10 + 0xec) = iVar1;
  }
  if (((*(byte *)(iVar1 + 9) & 0x7f) >> 3) - 8 < 8) {
    *(undefined1 **)(iVar10 + 0xe8) = &LAB_000645a4_1;
  }
  local_88[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_88[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_88[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = *(int *)(iVar14 + 0x2c);
  local_78 = 0;
  local_88[0] = 0;
  uStack_74 = local_88[1];
  local_70 = local_88[2];
  uStack_6c = local_88[3];
  uVar2 = avpriv_frame_get_metadatap(*(undefined4 *)(iVar11 + 0xdc));
  iVar1 = *(int *)(iVar11 + 0xec);
  uVar19 = (uint)*(byte *)(iVar1 + 4);
  if (uVar19 == 0) {
    fVar4 = 0.0;
    local_b0 = 0;
    iStack_ac = 0;
    fVar3 = fVar4;
    fVar5 = fVar4;
    fVar6 = fVar4;
  }
  else {
    iVar7 = *(int *)(iVar11 + 0xdc);
    iVar24 = *(int *)(iVar7 + 0x20);
    local_b0 = 0;
    iStack_ac = 0;
    iVar23 = *(int *)(iVar7 + 0x44);
    iVar12 = *(int *)(iVar7 + 0x48);
    iVar18 = 0;
    while( true ) {
      if (4 < iVar12) {
        local_c0 = iVar24 << 1;
        local_b8 = 2;
        while( true ) {
          uVar26 = local_b8 & 1;
          local_b8 = local_b8 + 1;
          iVar25 = *(int *)(iVar7 + iVar18 * 4) + local_c0;
          iVar28 = *(int *)(*(int *)(iVar11 + 0xe4) + iVar18 * 4) + local_c0;
          iVar1 = iVar25 - iVar24;
          iVar20 = *(int *)(*(int *)(iVar11 + 0xe0) + iVar18 * 4) + local_c0;
          iVar7 = iVar25 + iVar24;
          uVar19 = (**(code **)(iVar11 + 0xe8))(iVar1,iVar28,iVar7,iVar23);
          uVar27 = uVar26 ^ 1;
          local_c0 = local_c0 + iVar24;
          uVar16 = local_88[uVar26 * 2];
          uVar21 = local_88[uVar26 * 2 + 1];
          local_88[uVar26 * 2] = uVar16 + uVar19;
          local_88[uVar26 * 2 + 1] = uVar21 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar16,uVar19);
          uVar19 = (**(code **)(iVar11 + 0xe8))(iVar1,iVar20,iVar7,iVar23);
          uVar16 = local_88[uVar27 * 2];
          uVar21 = local_88[uVar27 * 2 + 1];
          local_88[uVar27 * 2] = uVar16 + uVar19;
          local_88[uVar27 * 2 + 1] = uVar21 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar16,uVar19);
          uVar19 = (**(code **)(iVar11 + 0xe8))(iVar1,iVar25,iVar7,iVar23);
          bVar29 = CARRY4(local_b0,uVar19);
          local_b0 = local_b0 + uVar19;
          iStack_ac = iStack_ac + ((int)uVar19 >> 0x1f) + (uint)bVar29;
          uVar19 = (**(code **)(iVar11 + 0xe8))(iVar25,iVar28,iVar25,iVar23);
          uVar16 = local_88[uVar27 * 2 + 4];
          local_88[uVar27 * 2 + 4] = uVar16 + uVar19;
          local_88[uVar27 * 2 + 5] =
               local_88[uVar27 * 2 + 5] + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar16,uVar19);
          if (local_b8 == iVar12 - 2U) break;
          iVar7 = *(int *)(iVar11 + 0xdc);
        }
        iVar1 = *(int *)(iVar11 + 0xec);
        uVar19 = (uint)*(byte *)(iVar1 + 4);
      }
      iVar20 = iVar18 + 1;
      if ((int)uVar19 <= iVar20) break;
      iVar7 = *(int *)(iVar11 + 0xdc);
      iVar23 = *(int *)(iVar7 + 0x44);
      iVar12 = *(int *)(iVar7 + 0x48);
      iVar24 = *(int *)(iVar7 + (iVar18 + 9) * 4);
      iVar18 = iVar20;
      if (iVar20 < 3) {
        iVar23 = -(-iVar23 >> *(sbyte *)(iVar1 + 5));
        iVar12 = -(-iVar12 >> *(sbyte *)(iVar1 + 6));
      }
    }
    fVar3 = (float)FUN_0007d7a8(local_88[0],local_88[1]);
    fVar4 = (float)FUN_0007d7a8(local_88[2],local_88[3]);
    fVar5 = (float)FUN_0007d7a8(local_78,uStack_74);
    fVar6 = (float)FUN_0007d7a8(local_70,uStack_6c);
  }
  if (fVar3 <= *(float *)(iVar11 + 4) * fVar4) {
    if (*(float *)(iVar11 + 4) * fVar3 < fVar4) {
      uVar19 = 1;
      local_c0 = 1;
      goto LAB_00064834;
    }
    fVar3 = (float)FUN_0007d7a8(local_b0,iStack_ac);
    if (fVar3 * *(float *)(iVar11 + 8) < fVar4) {
      uVar19 = 2;
      local_c0 = 2;
      goto LAB_00064834;
    }
    if (fVar5 <= fVar6 * *(float *)(iVar11 + 0xc)) {
      if (fVar5 * *(float *)(iVar11 + 0xc) < fVar6) {
        iVar1 = 2;
        memmove((void *)(iVar11 + 0xd9),(void *)(iVar11 + 0xd8),3);
        local_c0 = 3;
        *(undefined1 *)(iVar11 + 0xd8) = 3;
        goto LAB_00064cbe;
      }
      uVar19 = 3;
      local_c0 = 3;
      goto LAB_00064ca2;
    }
    iVar1 = 1;
    memmove((void *)(iVar11 + 0xd9),(void *)(iVar11 + 0xd8),3);
    local_c0 = 3;
    *(undefined1 *)(iVar11 + 0xd8) = 3;
LAB_00064cbe:
    uVar19 = (uint)*(byte *)(iVar11 + 0xd9);
    if (uVar19 == 3) {
      uVar19 = (uint)*(byte *)(iVar11 + 0xda);
      if (uVar19 != 3) {
        uVar16 = 0;
LAB_0006487e:
        uVar16 = uVar16 + 1;
        goto LAB_00064880;
      }
      uVar21 = (uint)*(byte *)(iVar11 + 0xdb);
      if (uVar21 == 3) {
        uVar26 = *(uint *)(iVar11 + 0x20);
        goto joined_r0x00065096;
      }
      uVar16 = 0;
    }
    else {
      uVar21 = (uint)*(byte *)(iVar11 + 0xda);
      uVar16 = 1;
      if (uVar21 != 3) goto LAB_00064878;
LAB_00064880:
      uVar21 = (uint)*(byte *)(iVar11 + 0xdb);
      if (uVar21 == 3) goto LAB_00064d22;
      if (uVar19 != 3) {
LAB_00064890:
        bVar29 = uVar21 != uVar19;
        uVar21 = uVar19;
        if (bVar29) goto LAB_000650e0;
      }
    }
    uVar26 = *(uint *)(iVar11 + 0x20);
    uVar16 = uVar16 + 1;
joined_r0x00064d2a:
    if (uVar26 == 3) {
      *(uint *)(iVar11 + 0x20) = uVar21;
      uVar26 = uVar21;
    }
    else if (2 < uVar16) {
      *(uint *)(iVar11 + 0x20) = uVar21;
      uVar26 = uVar21;
    }
  }
  else {
    uVar19 = 0;
    local_c0 = 0;
LAB_00064834:
    if (fVar5 <= fVar6 * *(float *)(iVar11 + 0xc)) {
      if (fVar5 * *(float *)(iVar11 + 0xc) < fVar6) {
        iVar1 = 2;
        memmove((void *)(iVar11 + 0xd9),(void *)(iVar11 + 0xd8),3);
        *(char *)(iVar11 + 0xd8) = (char)uVar19;
      }
      else {
LAB_00064ca2:
        iVar1 = 0;
        memmove((void *)(iVar11 + 0xd9),(void *)(iVar11 + 0xd8),3);
        *(char *)(iVar11 + 0xd8) = (char)uVar19;
        if (uVar19 == 3) goto LAB_00064cbe;
      }
    }
    else {
      iVar1 = 1;
      memmove((void *)(iVar11 + 0xd9),(void *)(iVar11 + 0xd8),3);
      *(char *)(iVar11 + 0xd8) = (char)uVar19;
    }
    if (*(byte *)(iVar11 + 0xd9) == 3) {
      uVar21 = (uint)*(byte *)(iVar11 + 0xda);
      if (uVar21 != 3) {
        uVar16 = 1;
        goto LAB_00064878;
      }
      uVar21 = (uint)*(byte *)(iVar11 + 0xdb);
      uVar16 = 1;
      if (uVar21 != 3) goto LAB_00064890;
LAB_00064d22:
      uVar26 = *(uint *)(iVar11 + 0x20);
      uVar21 = uVar19;
      goto joined_r0x00064d2a;
    }
    if (*(byte *)(iVar11 + 0xd9) == uVar19) {
      uVar21 = (uint)*(byte *)(iVar11 + 0xda);
      uVar16 = 2;
      if (uVar21 == 3) goto LAB_00064880;
LAB_00064878:
      if (uVar21 == uVar19) goto LAB_0006487e;
    }
LAB_000650e0:
    uVar26 = *(uint *)(iVar11 + 0x20);
joined_r0x00065096:
    if (uVar26 == 3) {
      uVar26 = 3;
      goto LAB_000648c0;
    }
  }
  if (uVar26 == 0) {
    iVar23 = *(int *)(iVar11 + 0xdc);
    *(undefined4 *)(iVar23 + 0x128) = 1;
    *(undefined4 *)(iVar23 + 300) = 1;
  }
  else if (uVar26 == 1) {
    iVar23 = *(int *)(iVar11 + 0xdc);
    *(undefined4 *)(iVar23 + 0x128) = 1;
    *(undefined4 *)(iVar23 + 300) = 0;
  }
  else if (uVar26 == 2) {
    *(undefined4 *)(*(int *)(iVar11 + 0xdc) + 0x128) = 0;
  }
LAB_000648c0:
  uVar17 = *(undefined4 *)(iVar11 + 0x18);
  uVar22 = *(undefined4 *)(iVar11 + 0x1c);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x28) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x30),*(undefined4 *)(iVar11 + 0x34),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x30) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x3c),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x38) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x40),*(undefined4 *)(iVar11 + 0x44),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x40) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x60),*(undefined4 *)(iVar11 + 100),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x60) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x48) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x68),*(undefined4 *)(iVar11 + 0x6c),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x68) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x50),*(undefined4 *)(iVar11 + 0x54),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x50) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x70),*(undefined4 *)(iVar11 + 0x74),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x70) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x5c),uVar17,uVar22,
                      0x100000);
  iVar18 = iVar11 + iVar1 * 8;
  *(undefined8 *)(iVar11 + 0x58) = uVar30;
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x78),*(undefined4 *)(iVar11 + 0x7c),uVar17,uVar22,
                      0x100000);
  *(undefined8 *)(iVar11 + 0x78) = uVar30;
  iVar23 = iVar11 + local_c0 * 8;
  uVar19 = *(uint *)(iVar18 + 0x80);
  iVar12 = iVar11 + uVar26 * 8;
  uVar16 = *(uint *)(iVar18 + 0x28);
  *(uint *)(iVar18 + 0x80) = uVar19 + 1;
  *(uint *)(iVar18 + 0x84) = *(int *)(iVar18 + 0x84) + (uint)(0xfffffffe < uVar19);
  *(uint *)(iVar18 + 0x28) = uVar16 + 0x100000;
  *(uint *)(iVar18 + 0x2c) = *(int *)(iVar18 + 0x2c) + (uint)(0xffefffff < uVar16);
  uVar19 = *(uint *)(iVar23 + 0x98);
  uVar16 = *(uint *)(iVar23 + 0x40);
  *(uint *)(iVar23 + 0x98) = uVar19 + 1;
  *(uint *)(iVar23 + 0x9c) = *(int *)(iVar23 + 0x9c) + (uint)(0xfffffffe < uVar19);
  *(uint *)(iVar23 + 0x40) = uVar16 + 0x100000;
  *(uint *)(iVar23 + 0x44) = *(int *)(iVar23 + 0x44) + (uint)(0xffefffff < uVar16);
  uVar19 = *(uint *)(iVar12 + 0xb8);
  uVar16 = *(uint *)(iVar12 + 0x60);
  *(uint *)(iVar12 + 0xb8) = uVar19 + 1;
  *(uint *)(iVar12 + 0xbc) = *(int *)(iVar12 + 0xbc) + (uint)(0xfffffffe < uVar19);
  *(uint *)(iVar12 + 0x60) = uVar16 + 0x100000;
  *(uint *)(iVar12 + 100) = *(int *)(iVar12 + 100) + (uint)(0xffefffff < uVar16);
  if (iVar1 == 1) {
    pcVar15 = "top";
  }
  else if (iVar1 == 2) {
    pcVar15 = "bottom";
  }
  else {
    pcVar15 = "neither";
  }
  if (local_c0 == 2) {
    pcVar13 = "progressive";
  }
  else if (local_c0 == 3) {
    pcVar13 = "undetermined";
  }
  else if (local_c0 == 1) {
    pcVar13 = "bff";
  }
  else {
    pcVar13 = "tff";
  }
  switch(uVar26) {
  case 0:
    pcVar9 = "tff";
    break;
  case 1:
    pcVar9 = "bff";
    break;
  case 2:
    pcVar9 = "progressive";
    break;
  case 3:
    pcVar9 = "undetermined";
    break;
  default:
    pcVar9 = (char *)0x0;
  }
  av_log(iVar14,0x30,"Repeated Field:%12s, Single frame:%12s, Multi frame:%12s\n",pcVar15,pcVar13,
         pcVar9);
  if (iVar1 == 1) {
    pcVar15 = "top";
  }
  else if (iVar1 == 2) {
    pcVar15 = "bottom";
  }
  else {
    pcVar15 = "neither";
  }
  av_dict_set(uVar2,"lavfi.idet.repeated.current_frame",pcVar15,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_03;
  uVar22 = extraout_r3_03;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.repeated.neither",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x30),*(undefined4 *)(iVar11 + 0x34),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_04;
  uVar22 = extraout_r3_04;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.repeated.top",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x3c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_05;
  uVar22 = extraout_r3_05;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.repeated.bottom",acStack_64,0);
  if (local_c0 == 2) {
    pcVar15 = "progressive";
  }
  else if (local_c0 == 3) {
    pcVar15 = "undetermined";
  }
  else if (local_c0 == 1) {
    pcVar15 = "bff";
  }
  else {
    pcVar15 = "tff";
  }
  av_dict_set(uVar2,"lavfi.idet.single.current_frame",pcVar15,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x40),*(undefined4 *)(iVar11 + 0x44),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_06;
  uVar22 = extraout_r3_06;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.single.tff",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_07;
  uVar22 = extraout_r3_07;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.single.bff",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x50),*(undefined4 *)(iVar11 + 0x54),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_08;
  uVar22 = extraout_r3_08;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.single.progressive",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x58),*(undefined4 *)(iVar11 + 0x5c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_09;
  uVar22 = extraout_r3_09;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.single.undetermined",acStack_64,0);
  switch(*(undefined4 *)(iVar11 + 0x20)) {
  case 0:
    pcVar15 = "tff";
    break;
  case 1:
    pcVar15 = "bff";
    break;
  case 2:
    pcVar15 = "progressive";
    break;
  case 3:
    pcVar15 = "undetermined";
    break;
  default:
    pcVar15 = (char *)0x0;
  }
  av_dict_set(uVar2,"lavfi.idet.multiple.current_frame",pcVar15,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x60),*(undefined4 *)(iVar11 + 100),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2;
  uVar22 = extraout_r3;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.multiple.tff",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x68),*(undefined4 *)(iVar11 + 0x6c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_00;
  uVar22 = extraout_r3_00;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.multiple.bff",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x70),*(undefined4 *)(iVar11 + 0x74),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_01;
  uVar22 = extraout_r3_01;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.multiple.progressive",acStack_64,0);
  uVar30 = av_rescale(*(undefined4 *)(iVar11 + 0x78),*(undefined4 *)(iVar11 + 0x7c),100,0,0x100000);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  FUN_0007d8c4((int)uVar30,uVar8,100,0);
  iVar1 = 2;
  uVar17 = extraout_r2_02;
  uVar22 = extraout_r3_02;
  lVar31 = FUN_0007d8c4((int)uVar30,uVar8,100,0);
  snprintf(acStack_64,0x2c,"%lld.%0*lld",lVar31,iVar1,CONCAT44(uVar22,uVar17));
  av_dict_set(uVar2,"lavfi.idet.multiple.undetermined",acStack_64,0);
  uVar17 = **(undefined4 **)(iVar14 + 0x20);
  uVar2 = av_frame_clone(*(undefined4 *)(iVar10 + 0xdc));
  uVar2 = FUN_000399b0(uVar17,uVar2);
  return uVar2;
}
