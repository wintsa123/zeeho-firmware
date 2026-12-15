// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41f2d838、floorl、NAN，操作全局量 DAT_41f5f160、LAB_41f3effa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41f3ed98
// 地址：0x41f3ed98
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41f3ed98(double *param_1,double *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  double *pdVar8;
  int iVar9;
  uint *puVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  undefined4 uVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_2ac;
  int local_29c;
  uint local_298 [20];
  double local_248 [20];
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  double adStack_198 [18];
  double local_108 [20];

  iVar13 = param_4 + -1;
  iVar12 = *(int *)(&DAT_41f5f160 + param_5 * 4);
  if (param_3 < -0x14) {
    iVar6 = -0x18;
    local_2ac = 0;
  }
  else {
    local_2ac = (param_3 + -3) / 0x18;
    iVar6 = local_2ac * -0x18 + -0x18;
  }
  param_3 = param_3 + iVar6;
  iVar6 = local_2ac - iVar13;
  if (-1 < iVar12 + iVar13) {
    iVar3 = iVar12 + iVar13 + 1 + iVar6;
    pdVar2 = local_248;
    do {
      dVar19 = 0.0;
      if (-1 < iVar6) {
        dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(param_6 + iVar6 * 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
      }
      iVar6 = iVar6 + 1;
      *pdVar2 = dVar19;
      pdVar2 = pdVar2 + 1;
    } while (iVar6 != iVar3);
  }
  if (-1 < iVar12) {
    pdVar2 = local_108;
    iVar6 = iVar13;
    do {
      dVar19 = 0.0;
      if (-1 < iVar13) {
        pdVar4 = local_248 + iVar6 + 1;
        pdVar11 = param_1;
        do {
          dVar21 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          pdVar4 = pdVar4 + -1;
          dVar19 = dVar19 + dVar21 * *pdVar4;
        } while (pdVar11 != param_1 + param_4);
      }
      iVar6 = iVar6 + 1;
      *pdVar2 = dVar19;
      pdVar2 = pdVar2 + 1;
    } while (iVar6 != iVar12 + param_4);
  }
  iVar6 = iVar12;
  do {
    dVar19 = local_108[iVar6];
    if (0 < iVar6) {
      piVar5 = &local_29c;
      pdVar2 = local_108 + iVar6;
      do {
        pdVar2 = pdVar2 + -1;
        dVar21 = (double)VectorSignedToFloat((int)(longlong)(dVar19 * 5.9604644775390625e-08),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar20 = dVar19 - dVar21 * 16777216.0;
        dVar19 = dVar21 + *pdVar2;
        piVar5 = piVar5 + 1;
        *piVar5 = (int)(longlong)dVar20;
      } while (pdVar2 != local_108);
    }
    uVar18 = FUN_41f2d838(param_3);
    dVar19 = floorl((double)CONCAT44(extraout_s1,uVar18) * 0.125);
    dVar19 = (double)CONCAT44(extraout_s1,uVar18) - dVar19 * 8.0;
    uVar16 = (uint)(longlong)dVar19;
    dVar21 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar19 - dVar21;
    if (param_3 < 1) {
      if (param_3 == 0) {
        iVar3 = (int)local_298[iVar6 + -1] >> 0x17;
        goto joined_r0x41f3efe4;
      }
      uVar7 = in_fpscr & 0xfffffff | (uint)(dVar19 < 0.5) << 0x1f;
      in_fpscr = uVar7 | (uint)NAN(dVar19) << 0x1c;
      if ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar7 = uVar16 + 1;
        uVar16 = uVar16 + 1;
        if (iVar6 < 1) {
          dVar19 = 1.0 - dVar19;
          iVar3 = 2;
          goto joined_r0x41f3ef2c;
        }
        iVar3 = 2;
        goto LAB_41f3effa;
      }
      iVar3 = 0;
      uVar7 = uVar16;
    }
    else {
      uVar7 = local_298[iVar6 + -1];
      iVar3 = (int)uVar7 >> (0x18U - param_3 & 0xff);
      uVar16 = uVar16 + iVar3;
      uVar7 = uVar7 - (iVar3 << (0x18U - param_3 & 0xff));
      local_298[iVar6 + -1] = uVar7;
      iVar3 = (int)uVar7 >> (0x17U - param_3 & 0xff);
joined_r0x41f3efe4:
      uVar7 = uVar16;
      if (0 < iVar3) {
        uVar16 = uVar16 + 1;
        if (iVar6 < 1) {
          bVar17 = false;
        }
        else {
LAB_41f3effa:
          if (local_298[0] == 0) {
            bVar17 = false;
            if (iVar6 != 1) {
              puVar1 = local_298;
              iVar15 = 1;
              do {
                puVar1 = puVar1 + 1;
                if (*puVar1 != 0) {
                  iVar9 = iVar15 + 1;
                  uVar7 = *puVar1;
                  goto LAB_41f3f018;
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 != iVar6);
              bVar17 = false;
            }
          }
          else {
            iVar9 = 1;
            iVar15 = 0;
            uVar7 = local_298[0];
LAB_41f3f018:
            local_298[iVar15] = 0x1000000 - uVar7;
            if (iVar9 < iVar6) {
              uVar7 = local_298[iVar9];
              puVar1 = local_298 + iVar9;
              while( true ) {
                puVar10 = puVar1 + 1;
                *puVar1 = 0xffffff - uVar7;
                if (puVar10 == local_298 + iVar6) break;
                uVar7 = *puVar10;
                puVar1 = puVar10;
              }
            }
            bVar17 = true;
          }
        }
        if (0 < param_3) {
          if (param_3 == 1) {
            local_298[iVar6 + -1] = local_298[iVar6 + -1] & 0x7fffff;
          }
          else if (param_3 == 2) {
            local_298[iVar6 + -1] = local_298[iVar6 + -1] & 0x3fffff;
          }
        }
        uVar7 = uVar16;
        if ((iVar3 == 2) && (dVar19 = 1.0 - dVar19, bVar17)) {
          local_29c = iVar3;
          uVar18 = FUN_41f2d838(0,param_3);
          dVar19 = dVar19 - (double)CONCAT44(extraout_s1_00,uVar18);
          iVar3 = local_29c;
        }
      }
    }
joined_r0x41f3ef2c:
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar19 != 0.0) {
      uVar18 = FUN_41f2d838(SUB84(dVar19,0),-param_3);
      dVar19 = (double)CONCAT44(extraout_s1_01,uVar18);
      uVar16 = in_fpscr & 0xfffffff | (uint)(dVar19 < 16777216.0) << 0x1f;
      in_fpscr = uVar16 | (uint)NAN(dVar19) << 0x1c;
      if ((byte)(uVar16 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        param_3 = param_3 + 0x18;
        uVar16 = (uint)(longlong)(dVar19 * 5.9604644775390625e-08);
        dVar21 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
        local_298[iVar6] = (uint)(longlong)(dVar19 - dVar21 * 16777216.0);
        local_298[iVar6 + 1] = uVar16;
        iVar15 = iVar6 + 1;
      }
      else {
        local_298[iVar6] = (uint)(longlong)dVar19;
        iVar15 = iVar6;
      }
      goto LAB_41f3f0e6;
    }
    iVar15 = iVar6 + -1;
    if (iVar12 <= iVar15) {
      puVar1 = local_298 + iVar6;
      uVar16 = 0;
      do {
        puVar1 = puVar1 + -1;
        uVar16 = uVar16 | *puVar1;
      } while (puVar1 != local_298 + iVar12);
      if (uVar16 != 0) break;
    }
    if (local_298[iVar12 + -1] == 0) {
      iVar3 = 1;
      puVar1 = local_298 + iVar12 + -1;
      do {
        puVar1 = puVar1 + -1;
        iVar3 = iVar3 + 1;
      } while (*puVar1 == 0);
      iVar3 = iVar3 + iVar6;
    }
    else {
      iVar3 = iVar6 + 1;
    }
    iVar15 = iVar6 + 1;
    pdVar4 = local_108 + iVar15;
    pdVar2 = local_248 + iVar6 + param_4;
    puVar14 = (undefined4 *)(param_6 + (iVar15 + local_2ac) * 4);
    do {
      dVar21 = 0.0;
      pdVar11 = pdVar2 + 1;
      dVar19 = (double)VectorSignedToFloat(*puVar14,(byte)(in_fpscr >> 0x16) & 3);
      *pdVar2 = dVar19;
      if (-1 < iVar13) {
        pdVar8 = param_1;
        while( true ) {
          dVar20 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          dVar21 = dVar21 + dVar20 * dVar19;
          if (pdVar8 == param_1 + param_4) break;
          pdVar2 = pdVar2 + -1;
          dVar19 = *pdVar2;
        }
      }
      iVar15 = iVar15 + 1;
      *pdVar4 = dVar21;
      pdVar4 = pdVar4 + 1;
      pdVar2 = pdVar11;
      puVar14 = puVar14 + 1;
    } while (iVar15 <= iVar3);
    iVar6 = iVar3;
  } while( true );
  param_3 = param_3 + -0x18;
  if (local_298[iVar15] == 0) {
    puVar1 = local_298 + iVar6 + 0x3fffffff;
    do {
      puVar1 = puVar1 + -1;
      iVar15 = iVar15 + -1;
      param_3 = param_3 + -0x18;
    } while (*puVar1 == 0);
  }
LAB_41f3f0e6:
  uVar18 = FUN_41f2d838(0,param_3);
  dVar19 = (double)CONCAT44(extraout_s1_02,uVar18);
  if (iVar15 < 0) {
    if (2 < param_5) {
      dVar19 = 0.0;
      if (param_5 != 3) goto LAB_41f3f250;
      goto joined_r0x41f3f3ec;
    }
    if (0 < param_5) {
      dVar19 = 0.0;
      if (iVar3 == 0) goto LAB_41f3f342;
LAB_41f3f3a8:
      *param_2 = -dVar19;
      dVar19 = (double)CONCAT44(uStack_1a4,local_1a8) - dVar19;
      if (0 < iVar15) {
LAB_41f3f354:
        pdVar2 = (double *)&local_1a0;
        iVar12 = 1;
        do {
          dVar21 = *pdVar2;
          pdVar2 = pdVar2 + 1;
          iVar12 = iVar12 + 1;
          dVar19 = dVar19 + dVar21;
        } while (iVar12 <= iVar15);
        if (iVar3 == 0) goto LAB_41f3f36c;
      }
      dVar19 = -dVar19;
      goto LAB_41f3f36c;
    }
    if (param_5 != 0) goto LAB_41f3f250;
    dVar19 = 0.0;
  }
  else {
    pdVar4 = local_108 + iVar15;
    puVar1 = local_298 + iVar15 + 1;
    pdVar2 = local_108 + iVar15 + 1;
    do {
      puVar1 = puVar1 + -1;
      dVar21 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar21 = dVar21 * dVar19;
      dVar19 = dVar19 * 5.9604644775390625e-08;
      pdVar2 = pdVar2 + -1;
      *pdVar2 = dVar21;
    } while (puVar1 != local_298);
    iVar13 = 0;
    do {
      dVar19 = 0.0;
      if (-1 < iVar12) {
        dVar19 = 0.0;
        pdVar11 = (double *)&DAT_41f5f178;
        iVar6 = 0;
        pdVar2 = pdVar4;
        dVar21 = 1.570796251296997;
        while( true ) {
          iVar6 = iVar6 + 1;
          dVar20 = *pdVar2;
          pdVar2 = pdVar2 + 1;
          dVar19 = dVar19 + dVar20 * dVar21;
          if ((iVar12 < iVar6) || (iVar13 < iVar6)) break;
          dVar21 = *pdVar11;
          pdVar11 = pdVar11 + 1;
        }
      }
      pdVar2 = (double *)((int)&local_1a8 + iVar13 * 8);
      bVar17 = iVar15 != iVar13;
      pdVar4 = pdVar4 + -1;
      iVar13 = iVar13 + 1;
      *pdVar2 = dVar19;
    } while (bVar17);
    if (2 < param_5) {
      if (param_5 != 3) goto LAB_41f3f250;
      if (iVar15 != 0) {
        pdVar2 = (double *)((int)&local_1a8 + iVar15 * 8);
        dVar19 = *(double *)((int)&local_1a8 + iVar15 * 8);
        do {
          pdVar4 = pdVar2 + -1;
          dVar21 = *pdVar4;
          dVar20 = dVar19 + dVar21;
          *pdVar4 = dVar20;
          *pdVar2 = (dVar21 - dVar20) + dVar19;
          pdVar2 = pdVar4;
          dVar19 = dVar20;
        } while ((double *)&local_1a8 != pdVar4);
        if (1 < iVar15) {
          pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 0x20000000) * 8);
          dVar19 = *(double *)((int)&local_1a8 + iVar15 * 8);
          do {
            pdVar4 = pdVar2 + -1;
            dVar21 = *pdVar4;
            dVar20 = dVar19 + dVar21;
            *pdVar4 = dVar20;
            *pdVar2 = (dVar21 - dVar20) + dVar19;
            pdVar2 = pdVar4;
            dVar19 = dVar20;
          } while ((double *)&local_1a0 != pdVar4);
          dVar19 = 0.0;
          pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 0x20000001) * 8);
          do {
            pdVar2 = pdVar2 + -1;
            dVar19 = dVar19 + *pdVar2;
          } while (adStack_198 != pdVar2);
          goto joined_r0x41f3f3ec;
        }
      }
      dVar19 = 0.0;
joined_r0x41f3f3ec:
      if (iVar3 == 0) {
        param_2[2] = dVar19;
        *(undefined4 *)param_2 = local_1a8;
        *(undefined4 *)((int)param_2 + 4) = uStack_1a4;
        *(undefined4 *)(param_2 + 1) = (undefined4)local_1a0;
        *(undefined4 *)((int)param_2 + 0xc) = local_1a0._4_4_;
      }
      else {
        param_2[2] = -dVar19;
        *param_2 = -(double)CONCAT44(uStack_1a4,local_1a8);
        param_2[1] = -(double)CONCAT44(local_1a0._4_4_,(undefined4)local_1a0);
      }
      goto LAB_41f3f250;
    }
    if (0 < param_5) {
      dVar19 = 0.0;
      pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 1) * 8);
      do {
        pdVar2 = pdVar2 + -1;
        dVar19 = dVar19 + *pdVar2;
      } while ((double *)&local_1a8 != pdVar2);
      if (iVar3 != 0) goto LAB_41f3f3a8;
LAB_41f3f342:
      *param_2 = dVar19;
      dVar19 = (double)CONCAT44(uStack_1a4,local_1a8) - dVar19;
      if (0 < iVar15) goto LAB_41f3f354;
LAB_41f3f36c:
      param_2[1] = dVar19;
      goto LAB_41f3f250;
    }
    if (param_5 != 0) goto LAB_41f3f250;
    dVar19 = 0.0;
    pdVar2 = (double *)((int)&local_1a8 + (iVar15 + 1) * 8);
    do {
      pdVar2 = pdVar2 + -1;
      dVar19 = dVar19 + *pdVar2;
    } while ((double *)&local_1a8 != pdVar2);
  }
  if (iVar3 != 0) {
    dVar19 = -dVar19;
  }
  *param_2 = dVar19;
LAB_41f3f250:
  return uVar7 & 7;
}
