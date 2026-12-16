// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorSignedFixedToFloat、FUN_003e82cc、FUN_003e82bc、CARRY4，使用字符串 "Error evaluating rc_eq "%s" "，并访问全局量 LAB_002f3b88，根据条件分支处理。
// 名称：FUN_002f38a8
// 地址：0x2f38a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002f38a8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double in_d0;
  undefined4 extraout_s1;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  undefined8 local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  undefined4 local_48;
  undefined4 uStack_44;

  iVar3 = *param_2;
  dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2dc),(byte)(in_fpscr >> 0x16) & 3
                                      );
  iVar5 = *(int *)(param_1 + 0x254);
  iVar4 = param_2[10];
  fVar7 = (float)param_2[1];
  local_c0 = (double)VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
  local_c0 = local_c0 / dVar11;
  local_c8 = (double)VectorSignedToFloat(param_2[3] + param_2[4],(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
  local_e8 = 0x54442d18;
  uStack_e4 = 0x400921fb;
  fVar9 = (float)VectorSignedToFloat(param_2[4],(byte)(in_fpscr >> 0x16) & 3);
  local_e0 = 0x8b145769;
  uStack_dc = 0x4005bf0a;
  local_c8 = local_c8 * (double)fVar7;
  local_d8 = (double)(fVar8 * fVar7);
  local_d0 = (double)(fVar9 * fVar7);
  if (iVar3 == 3) {
    local_b0 = (double)VectorSignedToFloat(param_2[0x10],(byte)(in_fpscr >> 0x16) & 3);
    local_b0 = local_b0 / dVar11;
    local_b8 = VectorSignedFixedToFloat
                         (CONCAT44(param_2[0x12] + param_2[0x13],param_2[0x12] + param_2[0x13]),0x20
                          ,1);
    local_a8 = (double)FUN_003e82cc(param_2[0xc],param_2[0xd]);
    local_a8 = local_a8 / dVar11;
    local_a0 = (double)FUN_003e82cc(param_2[0xe],param_2[0xf]);
    uStack_94 = 0;
    uStack_8c = 0;
    uStack_84 = 0x3ff00000;
    local_a0 = local_a0 / dVar11;
  }
  else {
    local_b0 = (double)VectorSignedToFloat(param_2[0x10],(byte)(in_fpscr >> 0x16) & 3);
    local_b0 = local_b0 / dVar11;
    local_b8 = VectorSignedToFloat(param_2[0x12],(byte)(in_fpscr >> 0x16) & 3);
    local_a8 = (double)FUN_003e82cc(param_2[0xc],param_2[0xd]);
    local_a8 = local_a8 / dVar11;
    local_a0 = (double)FUN_003e82cc(param_2[0xe],param_2[0xf]);
    local_a0 = local_a0 / dVar11;
    if (iVar3 == 1) {
      uStack_84 = 0;
      uStack_94 = 0x3ff00000;
      uStack_8c = 0;
    }
    else {
      uStack_84 = 0;
      uStack_94 = 0;
      if (iVar3 == 2) {
        uStack_8c = 0x3ff00000;
      }
      else {
        uStack_8c = 0;
      }
    }
  }
  local_90 = 0;
  local_98 = 0;
  local_88 = 0;
  iVar3 = param_1 + iVar4 * 8;
  uVar10 = *(undefined4 *)(param_1 + 0x1398 + (iVar4 + 0x62) * 4);
  local_80 = (double)FUN_003e82bc(*(undefined4 *)(iVar3 + 0x14f8),*(undefined4 *)(iVar3 + 0x14fc));
  dVar11 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  local_80 = local_80 / dVar11;
  local_78 = (double)*(float *)(iVar5 + 0x1ec);
  local_70 = (double)FUN_003e82bc(*(undefined4 *)(param_1 + 0x1488),
                                  *(undefined4 *)(param_1 + 0x148c));
  dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1524),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x1528),
                                       (byte)(in_fpscr >> 0x16) & 3);
  local_70 = local_70 / dVar13;
  local_68 = (double)FUN_003e82bc(*(undefined4 *)(param_1 + 0x1490),
                                  *(undefined4 *)(param_1 + 0x1494));
  local_68 = local_68 / dVar12;
  local_60 = (double)FUN_003e82bc(*(undefined4 *)(param_1 + 0x14b8),
                                  *(undefined4 *)(param_1 + 0x14bc));
  local_60 = local_60 / dVar12;
  local_58 = (double)FUN_003e82bc(*(undefined4 *)(param_1 + 0x14c0),
                                  *(undefined4 *)(param_1 + 0x14c4));
  dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x152c),
                                       (byte)(in_fpscr >> 0x16) & 3);
  local_58 = local_58 / dVar12;
  local_50 = (double)FUN_003e82bc(*(uint *)(iVar3 + 0x1480) + *(uint *)(iVar3 + 0x14a8),
                                  *(int *)(iVar3 + 0x1484) + *(int *)(iVar3 + 0x14ac) +
                                  (uint)CARRY4(*(uint *)(iVar3 + 0x1480),*(uint *)(iVar3 + 0x14a8)))
  ;
  local_48 = 0;
  uStack_44 = 0;
  local_50 = local_50 / dVar11;
  uVar10 = av_expr_eval(*(undefined4 *)(param_1 + 0x1544),&local_e8,param_2);
  dVar11 = (double)CONCAT44(extraout_s1,uVar10);
  uVar6 = in_fpscr & 0xfffffff;
  if (NAN(dVar11)) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Error evaluating rc_eq \"%s\"\n",
           *(undefined4 *)(param_1 + 0x1844));
    dVar11 = 0.0;
    goto LAB_002f3b88;
  }
  *(double *)(param_1 + 0x1430) = *(double *)(param_1 + 0x1430) + dVar11;
  if (dVar11 * in_d0 < 0.0) {
    iVar3 = *(int *)(param_1 + 0x254);
    dVar11 = 1.0;
    if (0 < *(int *)(iVar3 + 0x210)) goto LAB_002f3ac0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x254);
    dVar11 = dVar11 * in_d0 + 1.0;
    if (0 < *(int *)(iVar3 + 0x210)) {
LAB_002f3ac0:
      iVar5 = 0;
      do {
        while ((iVar1 = *(int *)(iVar3 + 0x214) + iVar5 * 0x10,
               param_3 < *(int *)(*(int *)(iVar3 + 0x214) + iVar5 * 0x10) ||
               (*(int *)(iVar1 + 4) < param_3))) {
LAB_002f3af4:
          iVar5 = iVar5 + 1;
          if (*(int *)(iVar3 + 0x210) <= iVar5) goto LAB_002f3b2e;
        }
        iVar2 = *(int *)(iVar1 + 8);
        if (iVar2 != 0) {
          dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(uVar6 >> 0x16) & 3);
          if (iVar2 < 1) {
            av_log(0,0x10,"qp<=0.0\n");
            iVar3 = *(int *)(param_1 + 0x254);
          }
          dVar12 = (double)VectorSignedToFloat(param_2[3] + param_2[4] + 1,(byte)(uVar6 >> 0x16) & 3
                                              );
          dVar11 = (dVar12 * (double)(float)param_2[1]) / dVar11;
          goto LAB_002f3af4;
        }
        iVar5 = iVar5 + 1;
        dVar11 = dVar11 * (double)*(float *)(iVar1 + 0xc);
      } while (iVar5 < *(int *)(iVar3 + 0x210));
    }
LAB_002f3b2e:
    uVar6 = uVar6 & 0xfffffff;
    if (dVar11 < 0.9) {
      av_log(0,0x10,"bits<0.9\n");
    }
  }
  dVar12 = (double)VectorSignedToFloat(param_2[3] + param_2[4] + 1,(byte)(uVar6 >> 0x16) & 3);
  dVar11 = (dVar12 * (double)(float)param_2[1]) / dVar11;
  if (iVar4 == 1) {
    fVar7 = *(float *)(*(int *)(param_1 + 0x254) + 0xb8);
    if (fVar7 < 0.0) {
      dVar11 = (double)*(float *)(*(int *)(param_1 + 0x254) + 0xbc) - dVar11 * (double)fVar7;
    }
  }
  else if (iVar4 == 3) {
    fVar7 = *(float *)(*(int *)(param_1 + 0x254) + 0xa0);
    if (fVar7 < 0.0) {
      dVar11 = (double)*(float *)(*(int *)(param_1 + 0x254) + 0xac) - dVar11 * (double)fVar7;
    }
  }
  if (dVar11 < 1.0) {
    dVar11 = 0.0;
  }
LAB_002f3b88:
  return SUB84(dVar11,0);
}
