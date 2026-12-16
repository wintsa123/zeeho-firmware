// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_0007d5ac、VectorSignedToFloat，使用字符串 "n:%f time:%f angle:%f/PI "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006bf80
// 地址：0x6bf80
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bf80(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar7;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  uint in_fpscr;
  undefined4 uVar14;
  undefined4 extraout_s1;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_90;
  int local_6c [2];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;

  iVar12 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar12 + 0x2c);
  iVar7 = **(int **)(iVar12 + 0x20);
  local_6c[0] = param_2;
  iVar1 = FUN_0007a260(iVar7,*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x18));
  if (iVar1 == 0) {
    av_frame_free(local_6c);
    uVar14 = 0xfffffff4;
  }
  else {
    av_frame_copy_props(iVar1,local_6c[0]);
    uVar18 = FUN_0007d5ac(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
    *(undefined8 *)(iVar6 + 0xa0) = uVar18;
    if (*(int *)(local_6c[0] + 0x8c) == -0x80000000 && *(int *)(local_6c[0] + 0x88) == 0) {
      dVar16 = NAN;
    }
    else {
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)FUN_0007d5ac();
      dVar16 = (dVar17 / dVar15) * dVar16;
    }
    *(double *)(iVar6 + 0xa8) = dVar16;
    uVar14 = av_expr_eval(*(undefined4 *)(iVar6 + 0x14),iVar6 + 0x50,iVar6);
    dVar16 = (double)CONCAT44(extraout_s1,uVar14);
    *(double *)(iVar6 + 8) = dVar16;
    av_log(iVar12,0x30,"n:%f time:%f angle:%f/PI\n",iVar6,*(undefined4 *)(iVar6 + 0xa0),
           *(undefined4 *)(iVar6 + 0xa4),*(undefined4 *)(iVar6 + 0xa8),*(undefined4 *)(iVar6 + 0xac)
           ,dVar16 / 3.141592653589793);
    uVar11 = (uint)(longlong)(dVar16 * 65536.0 * 16.0);
    iVar4 = (int)uVar11 >> 0x1f;
    uVar2 = uVar11;
    if ((int)uVar11 < 0) {
      uVar2 = 0x3243f7 - uVar11;
      iVar4 = -(uint)(0x3243f7 < uVar11) - iVar4;
    }
    FUN_0007d824(uVar2,iVar4,0x6487ee,0);
    if ((int)(-(uint)(0x4b65f1 < extraout_r2) - extraout_r3) < 0 ==
        (SBORROW4(0,extraout_r3) != SBORROW4(-extraout_r3,(uint)(0x4b65f1 < extraout_r2)))) {
      uVar2 = extraout_r2;
      iVar4 = extraout_r3;
      if ((int)(-(uint)(0x1921fa < extraout_r2) - extraout_r3) < 0 !=
          (SBORROW4(0,extraout_r3) != SBORROW4(-extraout_r3,(uint)(0x1921fa < extraout_r2)))) {
        uVar2 = 0x3243f7 - extraout_r2;
        iVar4 = -(uint)(0x3243f7 < extraout_r2) - extraout_r3;
      }
    }
    else {
      uVar2 = extraout_r2 - 0x6487ee;
      iVar4 = extraout_r3 + -1 + (uint)(0x6487ed < extraout_r2);
    }
    uVar3 = (uint)((ulonglong)uVar2 * (ulonglong)uVar2);
    iVar5 = (int)((ulonglong)uVar2 * (ulonglong)uVar2 >> 0x20) + uVar2 * iVar4 * 2;
    uVar10 = iVar5 >> 0x1f & 0xfffff;
    iVar5 = iVar5 + (uint)CARRY4(uVar10,uVar3);
    uVar10 = uVar10 + uVar3 >> 0x14 | iVar5 * 0x1000;
    iVar5 = iVar5 >> 0x14;
    lVar22 = (ulonglong)-uVar2 * (ulonglong)uVar10;
    lVar19 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-iVar4 - (uint)(uVar2 != 0)) + -uVar2 * iVar5,0x600000,0);
    uVar3 = -(int)lVar19;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    lVar20 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar19 >> 0x20) - (uint)((int)lVar19 != 0)) +
                          uVar3 * iVar5,0x1400000,0);
    uVar3 = -(int)lVar20;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    lVar21 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar20 >> 0x20) - (uint)((int)lVar20 != 0)) +
                          uVar3 * iVar5,0x2a00000,0);
    uVar3 = -(int)lVar21;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    uVar11 = uVar11 + 0x1921fb;
    lVar22 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar21 >> 0x20) - (uint)((int)lVar21 != 0)) +
                          uVar3 * iVar5,0x4800000,0);
    lVar22 = lVar19 + CONCAT44(iVar4,uVar2) + lVar20 + lVar21 + lVar22 + 8;
    iVar4 = (int)uVar11 >> 0x1f;
    uVar2 = (uint)lVar22 >> 4 | (int)((ulonglong)lVar22 >> 0x20) * 0x10000000;
    if ((int)uVar11 < 0) {
      bVar13 = 0x3243f7 < uVar11;
      uVar11 = 0x3243f7 - uVar11;
      iVar4 = -(uint)bVar13 - iVar4;
    }
    FUN_0007d824(uVar11,iVar4,0x6487ee,0);
    if ((int)(-(uint)(0x4b65f1 < extraout_r2_00) - extraout_r3_00) < 0 ==
        (SBORROW4(0,extraout_r3_00) != SBORROW4(-extraout_r3_00,(uint)(0x4b65f1 < extraout_r2_00))))
    {
      uVar11 = extraout_r2_00;
      iVar4 = extraout_r3_00;
      if ((int)(-(uint)(0x1921fa < extraout_r2_00) - extraout_r3_00) < 0 !=
          (SBORROW4(0,extraout_r3_00) != SBORROW4(-extraout_r3_00,(uint)(0x1921fa < extraout_r2_00))
          )) {
        uVar11 = 0x3243f7 - extraout_r2_00;
        iVar4 = -(uint)(0x3243f7 < extraout_r2_00) - extraout_r3_00;
      }
    }
    else {
      uVar11 = extraout_r2_00 - 0x6487ee;
      iVar4 = extraout_r3_00 + -1 + (uint)(0x6487ed < extraout_r2_00);
    }
    uVar3 = (uint)((ulonglong)uVar11 * (ulonglong)uVar11);
    iVar5 = (int)((ulonglong)uVar11 * (ulonglong)uVar11 >> 0x20) + uVar11 * iVar4 * 2;
    uVar10 = iVar5 >> 0x1f & 0xfffff;
    iVar5 = iVar5 + (uint)CARRY4(uVar10,uVar3);
    uVar10 = uVar10 + uVar3 >> 0x14 | iVar5 * 0x1000;
    iVar5 = iVar5 >> 0x14;
    lVar22 = (ulonglong)-uVar11 * (ulonglong)uVar10;
    lVar19 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-iVar4 - (uint)(uVar11 != 0)) + -uVar11 * iVar5,0x600000,0);
    uVar3 = -(int)lVar19;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    lVar20 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar19 >> 0x20) - (uint)((int)lVar19 != 0)) +
                          uVar3 * iVar5,0x1400000,0);
    uVar3 = -(int)lVar20;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    lVar21 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar20 >> 0x20) - (uint)((int)lVar20 != 0)) +
                          uVar3 * iVar5,0x2a00000,0);
    uVar3 = -(int)lVar21;
    lVar22 = (ulonglong)uVar3 * (ulonglong)uVar10;
    lVar22 = FUN_0007d824((int)lVar22,
                          (int)((ulonglong)lVar22 >> 0x20) +
                          uVar10 * (-(int)((ulonglong)lVar21 >> 0x20) - (uint)((int)lVar21 != 0)) +
                          uVar3 * iVar5,0x4800000,0);
    lVar22 = lVar19 + CONCAT44(iVar4,uVar11) + lVar20 + lVar21 + lVar22 + 8;
    uVar11 = (uint)lVar22 >> 4 | (int)((ulonglong)lVar22 >> 0x20) * 0x10000000;
    if (*(int *)(iVar6 + 0x30) != 0) {
      FUN_0003d86c(iVar6 + 0xb0,iVar6 + 0xdc,iVar1,iVar1 + 0x20,0,0,*(undefined4 *)(iVar7 + 0x14),
                   *(undefined4 *)(iVar7 + 0x18));
    }
    if (0 < *(int *)(iVar6 + 0x3c)) {
      uVar3 = 0;
      uVar10 = 0;
      local_90 = 0;
      while( true ) {
        uVar8 = -*(int *)(iVar7 + 0x14) >> (uVar3 & 0xff);
        iVar5 = -*(int *)(iVar7 + 0x18) >> (uVar10 & 0xff);
        local_4c = local_90;
        local_54 = -uVar8;
        local_5c = -(-*(int *)(param_1 + 0x14) >> (uVar3 & 0xff));
        local_50 = -iVar5;
        iVar9 = *(int *)(*(int *)(iVar12 + 0x30) + 0x1c);
        local_44 = (int)(uVar2 * ~uVar8) / 2;
        local_48 = (int)(uVar8 * uVar11 + uVar11) / 2;
        iVar4 = local_50;
        if (iVar9 <= local_50) {
          iVar4 = iVar9;
        }
        local_40 = (int)(iVar5 * uVar2 + uVar2) / 2;
        local_58 = -(-*(int *)(param_1 + 0x18) >> (uVar10 & 0xff));
        local_3c = (int)(iVar5 * uVar11 + uVar11) / 2;
        local_64 = local_6c[0];
        local_60 = iVar1;
        local_38 = uVar11;
        local_34 = uVar2;
        (*(code *)**(undefined4 **)(iVar12 + 0x38))(iVar12,0x6b899,&local_64,0,iVar4);
        uVar3 = 0;
        uVar10 = 0;
        uVar8 = local_90 + 1;
        if (*(int *)(iVar6 + 0x3c) <= (int)uVar8) break;
        bVar13 = local_90 < 2;
        local_90 = uVar8;
        if (bVar13) {
          uVar3 = *(uint *)(iVar6 + 0x34);
          uVar10 = *(uint *)(iVar6 + 0x38);
        }
      }
    }
    av_frame_free(local_6c);
    uVar14 = FUN_000399b0(iVar7,iVar1);
  }
  return uVar14;
}
