// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、exp、NAN、ABS、floor，操作全局量 LAB_0001e0e8、LAB_0001ddf2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001dc70
// 地址：0x1dc70
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0001e198 */
/* WARNING: Removing unreachable block (ram,0x0001e36a) */
/* WARNING: Removing unreachable block (ram,0x0001e334) */
/* WARNING: Removing unreachable block (ram,0x0001ddb6) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0001dc70(int param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint in_fpscr;
  uint uVar13;
  double in_d0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;

  uVar5 = SUB84(in_d0,0);
  uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*param_2) {
  case 0:
    dVar15 = *(double *)(param_2 + 2);
    break;
  case 1:
    dVar15 = *(double *)(*(int *)(param_1 + 0xc) + param_2[4] * 8) * *(double *)(param_2 + 2);
    break;
  case 2:
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    (*pcVar9)();
    dVar15 = dVar15 * in_d0;
    break;
  case 3:
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    (*pcVar9)(uVar5);
    dVar15 = dVar15 * in_d0;
    break;
  case 4:
    uVar11 = *(undefined4 *)(param_1 + 0x24);
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    (*pcVar9)(uVar5,uVar12,uVar5,uVar11);
    dVar15 = dVar15 * in_d0;
    break;
  case 5:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = exp(in_d0 * 4.0);
    dVar15 = 1.0 / (dVar15 + 1.0);
    break;
  case 6:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = exp(-(in_d0 * in_d0) * 0.5);
    dVar15 = dVar15 / 2.5066282746310002;
    break;
  case 7:
    dVar15 = *(double *)(param_2 + 2);
    iVar4 = *(int *)(param_1 + 0x30);
    FUN_0001dc70(param_1,param_2[5]);
    uVar6 = (uint)(longlong)in_d0;
    if (8 < (int)uVar6) {
      uVar6 = 9;
    }
    dVar15 = dVar15 * *(double *)(iVar4 + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8);
    break;
  case 8:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (NAN(in_d0)) break;
    goto LAB_0001e0e8;
  case 9:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (1.79769313486232e+308 < ABS(in_d0)) break;
    goto LAB_0001e0e8;
  default:
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    switch(*param_2) {
    case 10:
      dVar15 = floor(in_d0 / in_d0);
      dVar15 = (in_d0 - dVar15 * in_d0) * *(double *)(param_2 + 2);
      break;
    case 0xb:
      dVar15 = *(double *)(param_2 + 2) * in_d0;
      break;
    case 0xc:
      dVar15 = *(double *)(param_2 + 2) * in_d0;
      break;
    case 0xd:
      dVar15 = *(double *)(param_2 + 2);
      break;
    case 0xe:
      dVar15 = *(double *)(param_2 + 2);
      goto LAB_0001e0e8;
    case 0xf:
      dVar15 = *(double *)(param_2 + 2);
      if (!NAN(in_d0)) break;
      goto LAB_0001e0e8;
    case 0x10:
      dVar15 = *(double *)(param_2 + 2);
      break;
    case 0x11:
      dVar15 = *(double *)(param_2 + 2);
LAB_0001e0e8:
      dVar15 = dVar15 * 0.0;
      break;
    case 0x12:
      in_d0 = pow(in_d0,in_d0);
      dVar15 = *(double *)(param_2 + 2);
      goto LAB_0001ddf2;
    case 0x13:
      dVar15 = in_d0 * in_d0 * *(double *)(param_2 + 2);
      break;
    case 0x14:
      dVar15 = (in_d0 / in_d0) * *(double *)(param_2 + 2);
      break;
    case 0x15:
      dVar15 = (in_d0 + in_d0) * *(double *)(param_2 + 2);
      break;
    case 0x16:
      dVar15 = in_d0;
      in_d0 = *(double *)(param_2 + 2);
      goto LAB_0001ddba;
    case 0x17:
      uVar6 = (uint)(longlong)in_d0;
      dVar15 = *(double *)(param_2 + 2);
      if (8 < (int)uVar6) {
        uVar6 = 9;
      }
      *(double *)(*(int *)(param_1 + 0x30) + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8) = in_d0;
      dVar15 = dVar15 * in_d0;
      break;
    default:
      goto switchD_0001dd02_caseD_18;
    case 0x21:
      dVar18 = *(double *)(param_2 + 2);
      dVar15 = SQRT(in_d0 * in_d0 + in_d0 * in_d0);
      goto LAB_0001df00;
    case 0x22:
      uVar21 = FUN_0003eaa4(uVar5,uVar12);
      uVar22 = FUN_0003eaa4(uVar5,uVar12);
      av_gcd((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
             (int)((ulonglong)uVar21 >> 0x20));
      dVar15 = (double)FUN_0003e99c();
      dVar15 = dVar15 * *(double *)(param_2 + 2);
      break;
    case 0x26:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar15 = (double)VectorSignedToFloat((uint)(longlong)in_d0 & (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar15 = dVar15 * *(double *)(param_2 + 2);
        break;
      }
      goto switchD_0001dd02_caseD_18;
    case 0x27:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar15 = (double)VectorSignedToFloat((uint)(longlong)in_d0 | (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar15 = dVar15 * *(double *)(param_2 + 2);
        break;
      }
switchD_0001dd02_caseD_18:
      dVar15 = 0.0;
    }
    break;
  case 0x18:
    dVar15 = 0.0;
    while (FUN_0001dc70(param_1,param_2[5]), in_d0 != 0.0) {
      FUN_0001dc70(param_1,param_2[6]);
      dVar15 = (double)((ulonglong)in_d0 & 0xffffffff);
      in_d0 = dVar15;
    }
    break;
  case 0x19:
    FUN_0001dc70(param_1,param_2[6]);
    iVar4 = 0;
    if (param_2[7] != 0) {
      FUN_0001dc70(param_1);
      uVar6 = (uint)(longlong)in_d0;
      if (8 < (int)uVar6) {
        uVar6 = 9;
      }
      iVar4 = (uVar6 & ~((int)uVar6 >> 0x1f)) << 3;
    }
    dVar16 = 1.0;
    iVar8 = 0;
    pdVar7 = (double *)(*(int *)(param_1 + 0x30) + iVar4);
    uVar5 = *(undefined4 *)pdVar7;
    uVar12 = *(undefined4 *)((int)pdVar7 + 4);
    dVar17 = 0.0;
    dVar18 = 0.0;
    while( true ) {
      *pdVar7 = dVar17;
      iVar8 = iVar8 + 1;
      FUN_0001dc70(param_1,param_2[5]);
      dVar15 = dVar18 + in_d0 * dVar16;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(in_d0 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0 && dVar15 == dVar18) break;
      dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = dVar16 * (in_d0 / dVar17);
      if (iVar8 == 1000) break;
      pdVar7 = (double *)(*(int *)(param_1 + 0x30) + iVar4);
      dVar18 = dVar15;
    }
    puVar10 = (undefined4 *)(iVar4 + *(int *)(param_1 + 0x30));
    *puVar10 = uVar5;
    puVar10[1] = uVar12;
    break;
  case 0x1a:
    dVar18 = -1.0;
    uVar6 = 0xffffffff;
    dVar16 = 1.79769313486232e+308;
    uVar5 = **(undefined4 **)(param_1 + 0x30);
    uVar12 = (*(undefined4 **)(param_1 + 0x30))[1];
    FUN_0001dc70(param_1,param_2[6]);
    pdVar7 = *(double **)(param_1 + 0x30);
    dVar17 = -1.79769313486232e+308;
    dVar15 = -1.0;
    dVar14 = in_d0;
    do {
      if ((int)uVar6 < 0xff) {
        dVar19 = (double)VectorSignedToFloat((uint)(byte)av_reverse[uVar6 & 0xff],
                                             (byte)(in_fpscr >> 0x16) & 3);
        *pdVar7 = (dVar19 * in_d0) / 255.0;
      }
      else {
        dVar14 = (double)VectorSignedToFloat(uVar6 - 0xff,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = pow(0.9,dVar14);
        dVar14 = dVar14 * in_d0;
        if ((int)(uVar6 << 0x1f) < 0) {
          dVar14 = -dVar14;
        }
        dVar19 = dVar15;
        if (-1 < (int)(uVar6 << 0x1e)) {
          dVar19 = dVar18;
        }
        dVar14 = dVar14 + dVar19;
        *pdVar7 = dVar14;
      }
      FUN_0001dc70(param_1,param_2[5]);
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.0 < dVar14) {
        pdVar7 = *(double **)(param_1 + 0x30);
      }
      else {
        in_fpscr = in_fpscr | (uint)(dVar14 < dVar17) << 0x1f;
        pdVar7 = *(double **)(param_1 + 0x30);
        if (dVar14 != dVar17 && SUB41(in_fpscr >> 0x1f,0) == (NAN(dVar14) || NAN(dVar17))) {
          dVar15 = *pdVar7;
          dVar17 = dVar14;
        }
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f;
      uVar13 = uVar1 | (uint)NAN(dVar14) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) &&
         (uVar13 = in_fpscr & 0xfffffff | (uint)(dVar14 < dVar16) << 0x1f |
                   (uint)(dVar14 == dVar16) << 0x1e | (uint)(dVar16 <= dVar14) << 0x1d,
         (int)uVar13 < 0)) {
        dVar18 = *pdVar7;
        dVar16 = dVar14;
      }
      uVar1 = uVar13 & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(dVar15) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (uVar1 = uVar13 & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f,
         in_fpscr = uVar1 | (uint)NAN(dVar18) << 0x1c,
         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        iVar4 = 1000;
        goto LAB_0001e472;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x400);
    goto LAB_0001e41e;
  case 0x1b:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = floor(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1c:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = ceil(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1d:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = trunc(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1e:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = dVar15 * SQRT(in_d0);
    break;
  case 0x1f:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar18 = 0.0;
    if (in_d0 == 0.0) break;
LAB_0001df00:
    dVar15 = dVar15 * dVar18;
    break;
  case 0x20:
    FUN_0001dc70(param_1,param_2[5]);
    uVar6 = (uint)(longlong)in_d0;
    if (8 < (int)uVar6) {
      uVar6 = 9;
    }
    pdVar7 = (double *)(*(int *)(param_1 + 0x30) + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8);
    dVar15 = *pdVar7;
    if (NAN(dVar15)) {
      dVar15 = 5.496385806344137e-11;
      dVar18 = 1013904223.0;
    }
    else {
      uVar20 = FUN_0003ead8(SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
      lVar2 = (uVar20 & 0xffffffff) * 0x19660d;
      uVar6 = (uint)lVar2;
      dVar18 = (double)FUN_0003e98c(uVar6 + 0x3c6ef35f,
                                    (int)(uVar20 >> 0x20) * 0x19660d +
                                    (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc3910ca0 < uVar6));
      dVar15 = dVar18 * 5.421010862427522e-20;
    }
    *pdVar7 = dVar18;
    dVar15 = dVar15 * *(double *)(param_2 + 2);
    break;
  case 0x23:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (in_d0 == 0.0) {
      iVar4 = param_2[7];
      if (iVar4 == 0) goto LAB_0001ddf2;
    }
    else {
LAB_0001e4a0:
      iVar4 = param_2[6];
    }
LAB_0001de50:
    FUN_0001dc70(param_1,iVar4);
    goto LAB_0001ddf2;
  case 0x24:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (in_d0 == 0.0) goto LAB_0001e4a0;
    iVar4 = param_2[7];
    if (iVar4 != 0) goto LAB_0001de50;
    goto LAB_0001ddee;
  case 0x25:
    FUN_0001dc70(param_1,param_2[5]);
    if (param_2[6] == 0) {
      uVar5 = 0x20;
    }
    else {
      FUN_0001dc70(param_1);
      uVar5 = (undefined4)(longlong)in_d0;
    }
    av_log(param_1,uVar5,&DAT_00043038);
    dVar15 = in_d0;
    break;
  case 0x28:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[6]);
    uVar6 = in_fpscr & 0xfffffff | 0x60000000;
    bVar3 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
      FUN_0001dc70(param_1,param_2[7]);
      in_d0 = (double)VectorSignedToFloat((uint)!NAN(in_d0),(byte)((uVar6 & 0xfffffff) >> 0x16) & 3)
      ;
      goto LAB_0001ddf2;
    }
LAB_0001ddee:
    in_d0 = 0.0;
LAB_0001ddf2:
    return SUB84(in_d0 * dVar15,0);
  case 0x29:
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    FUN_0001dc70(param_1,param_2[7]);
    if ((NAN(in_d0)) || (!NAN(in_d0))) goto switchD_0001dd02_caseD_18;
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
LAB_0001ddba:
    dVar15 = dVar15 * in_d0;
  }
LAB_0001ddbe:
  return SUB84(dVar15,0);
  while( true ) {
    FUN_0001dc70(param_1,param_2[5]);
    pdVar7 = *(double **)(param_1 + 0x30);
    if (dVar14 <= 0.0) {
      dVar15 = *pdVar7;
    }
    if (!NAN(dVar14)) {
      dVar18 = *pdVar7;
    }
    in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(dVar14) << 0x1c;
    if ((byte)(in_fpscr >> 0x1c) != 0) {
      dVar18 = dVar14;
      dVar15 = dVar14;
      break;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_0001e472:
    dVar19 = (dVar15 + dVar18) * 0.5;
    *pdVar7 = dVar19;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar19 == dVar15) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) != 0 || dVar19 == dVar18) break;
  }
LAB_0001e41e:
  *(undefined4 *)pdVar7 = uVar5;
  *(undefined4 *)((int)pdVar7 + 4) = uVar12;
  dVar17 = -dVar17;
  if (-1 < (char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(dVar17 < dVar16) << 0x1f) >> 0x18)
                  | (byte)(((uint)(dVar17 == dVar16) << 0x1e) >> 0x18) |
                 (byte)(((uint)(dVar16 <= dVar17) << 0x1d) >> 0x18))) {
    dVar15 = dVar18;
  }
  goto LAB_0001ddbe;
}
