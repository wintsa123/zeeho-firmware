// 功能：执行实数 DFT：按长度生成旋转表、调用复 FFT 子程序并把结果整理为共轭对称实数谱。
// 名称：WebRtc_rdft
// 地址：0x8a89c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_rdft(int, int, float*, int*, float*) */

void WebRtc_rdft(int param_1,int param_2,float *param_3,int *param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *local_4c;
  int local_44;
  float local_38;
  float local_34 [2];

  iVar8 = *param_4;
  iVar7 = param_1 >> 2;
  iVar1 = param_1 >> 1;
  if (iVar8 * 4 < param_1) {
    *param_4 = iVar7;
    param_4[1] = 1;
    iVar8 = iVar7;
    if (iVar7 < 3) {
      iVar6 = 1;
      if (4 < param_1) goto LAB_0008aa1a;
      goto LAB_0008a9aa;
    }
    FUN_0008a400(iVar7,param_4,param_5);
    iVar6 = param_4[1];
    if (param_1 <= iVar6 * 4) {
      if (param_2 < 0) goto LAB_0008a9da;
      goto LAB_0008a8e8;
    }
    param_4[1] = iVar7;
LAB_0008aa2c:
    local_44 = iVar8 * 4;
    local_4c = param_5 + iVar8;
    iVar6 = param_1 >> 3;
    fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = cosf(fVar10 * (0.7853982 / fVar10));
    *local_4c = fVar11;
    local_4c[iVar6] = fVar11 * 0.5;
    if (iVar6 == 1) {
      if (-1 < param_2) goto LAB_0008a9b0;
      fVar10 = (*param_3 - param_3[1]) * 0.5;
      *param_3 = *param_3 - fVar10;
      goto LAB_0008ab26;
    }
    pfVar2 = local_4c + iVar7;
    iVar8 = 1;
    pfVar3 = local_4c;
    do {
      pfVar3 = pfVar3 + 1;
      iVar9 = iVar8 + 1;
      fVar11 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      sincosf(fVar11 * (0.7853982 / fVar10),local_34,&local_38);
      *pfVar3 = local_38 * 0.5;
      pfVar2 = pfVar2 + -1;
      *pfVar2 = local_34[0] * 0.5;
      iVar8 = iVar9;
    } while (iVar6 != iVar9);
    if (param_2 < 0) {
      fVar10 = (*param_3 - param_3[1]) * 0.5;
      *param_3 = *param_3 - fVar10;
      goto LAB_0008ab20;
    }
    FUN_00089818(param_1,param_4 + 2,param_3);
    FUN_0008a2a4(param_1,param_3,param_5);
    iVar8 = __aeabi_idiv(iVar7 << 1,iVar1);
  }
  else {
    iVar6 = param_4[1];
    if (param_4[1] * 4 < param_1) {
LAB_0008aa1a:
      param_4[1] = iVar7;
      iVar6 = iVar7;
      if (1 < iVar7) goto LAB_0008aa2c;
    }
LAB_0008a9aa:
    iVar7 = iVar6;
    iVar6 = iVar7;
    if (param_2 < 0) {
LAB_0008a9da:
      iVar7 = iVar6;
      fVar10 = (*param_3 - param_3[1]) * 0.5;
      param_3[1] = fVar10;
      *param_3 = *param_3 - fVar10;
      if (param_1 < 5) {
        if (param_1 == 4) {
          FUN_0008a2a4(4,param_3,param_5);
          return;
        }
        return;
      }
      local_44 = iVar8 << 2;
LAB_0008ab20:
      local_4c = (float *)(local_44 + (int)param_5);
LAB_0008ab26:
      param_3[1] = -fVar10;
      iVar8 = __aeabi_idiv(iVar7 << 1,iVar1);
      if (iVar1 != 2) {
        pfVar4 = local_4c + (iVar7 - iVar8);
        pfVar2 = param_3;
        pfVar3 = param_3 + param_1;
        do {
          local_4c = local_4c + iVar8;
          pfVar5 = pfVar3 + -2;
          fVar10 = pfVar2[2] - *pfVar5;
          fVar11 = *pfVar4;
          pfVar4 = pfVar4 + -iVar8;
          fVar12 = pfVar2[3] + pfVar3[-1];
          fVar17 = *local_4c * fVar12 + (0.5 - fVar11) * fVar10;
          fVar10 = -(fVar10 * *local_4c) + (0.5 - fVar11) * fVar12;
          pfVar2[2] = pfVar2[2] - fVar17;
          pfVar2[3] = fVar10 - pfVar2[3];
          *pfVar5 = *pfVar5 + fVar17;
          pfVar3[-1] = fVar10 - pfVar3[-1];
          pfVar2 = pfVar2 + 2;
          pfVar3 = pfVar5;
        } while (param_3 + param_1 + (iVar1 - 3U >> 1) * -2 + -2 != pfVar5);
      }
      param_3[iVar1 + 1] = -param_3[iVar1 + 1];
      FUN_00089818(param_1,param_4 + 2,param_3);
      if (param_1 < 9) {
        if (param_1 == 8) {
          iVar7 = 2;
          goto LAB_0008a1b2;
        }
        iVar7 = 2;
        iVar8 = 8;
      }
      else {
        FUN_00089a40();
        if (param_1 < 0x21) {
          if (param_1 == 0x20) {
            iVar7 = 8;
            goto LAB_0008a1b2;
          }
          iVar7 = 8;
          iVar8 = 0x20;
        }
        else {
          iVar1 = 8;
          iVar7 = 0x20;
          while( true ) {
            iVar8 = iVar7 * 4;
            FUN_00089d3c(param_1,iVar1,param_3,param_5);
            if (param_1 <= iVar8) break;
            iVar1 = iVar7;
            iVar7 = iVar8;
          }
          if (iVar8 == param_1) {
            param_1 = iVar8;
            if (iVar7 < 1) {
              return;
            }
LAB_0008a1b2:
            pfVar3 = (float *)((int)param_3 + param_1 + param_1);
            iVar8 = 0;
            pfVar2 = (float *)((int)param_3 + param_1);
            pfVar4 = (float *)((int)pfVar3 + param_1);
            pfVar5 = param_3 + 1;
            do {
              iVar8 = iVar8 + 2;
              fVar14 = -param_3[1] - pfVar2[1];
              fVar16 = pfVar2[1] - param_3[1];
              fVar10 = pfVar3[1] + pfVar4[1];
              fVar17 = pfVar3[1] - pfVar4[1];
              fVar12 = pfVar5[-1] + *pfVar2;
              fVar15 = pfVar5[-1] - *pfVar2;
              fVar11 = *pfVar3 + *pfVar4;
              fVar13 = *pfVar3 - *pfVar4;
              pfVar5[-1] = fVar12 + fVar11;
              param_3[1] = fVar14 - fVar10;
              pfVar3[1] = fVar14 + fVar10;
              *pfVar3 = fVar12 - fVar11;
              *pfVar2 = fVar15 - fVar17;
              pfVar2[1] = fVar16 - fVar13;
              *pfVar4 = fVar15 + fVar17;
              pfVar4[1] = fVar16 + fVar13;
              pfVar2 = pfVar2 + 2;
              pfVar3 = pfVar3 + 2;
              param_3 = param_3 + 2;
              pfVar4 = pfVar4 + 2;
              pfVar5 = pfVar5 + 2;
            } while (iVar8 < iVar7);
            return;
          }
          if (iVar7 < 1) {
            return;
          }
        }
      }
      iVar1 = 0;
      pfVar2 = param_3 + 1;
      pfVar3 = (float *)((int)param_3 + iVar8);
      do {
        fVar17 = pfVar2[-1];
        iVar1 = iVar1 + 2;
        fVar12 = *pfVar3;
        fVar10 = param_3[1];
        fVar11 = pfVar3[1];
        pfVar2[-1] = fVar17 + fVar12;
        param_3[1] = -param_3[1] - pfVar3[1];
        *pfVar3 = fVar17 - fVar12;
        pfVar3[1] = fVar11 - fVar10;
        pfVar2 = pfVar2 + 2;
        param_3 = param_3 + 2;
        pfVar3 = pfVar3 + 2;
      } while (iVar1 < iVar7);
      return;
    }
LAB_0008a9b0:
    iVar6 = iVar7;
    if (param_1 < 5) {
      if (param_1 == 4) {
        FUN_0008a2a4(4,param_3,param_5);
      }
      goto LAB_0008a9b8;
    }
LAB_0008a8e8:
    iVar7 = iVar6;
    FUN_00089818(param_1,param_4 + 2,param_3);
    FUN_0008a2a4(param_1,param_3,param_5);
    local_4c = param_5 + iVar8;
    iVar8 = __aeabi_idiv(iVar7 << 1,iVar1);
    if (iVar1 == 2) goto LAB_0008a9b8;
  }
  pfVar4 = local_4c + (iVar7 - iVar8);
  pfVar2 = param_3;
  pfVar3 = param_3 + param_1;
  do {
    local_4c = local_4c + iVar8;
    pfVar5 = pfVar3 + -2;
    fVar10 = pfVar2[2] - *pfVar5;
    fVar11 = *pfVar4;
    pfVar4 = pfVar4 + -iVar8;
    fVar12 = pfVar2[3] + pfVar3[-1];
    fVar17 = -(fVar12 * *local_4c) + (0.5 - fVar11) * fVar10;
    fVar10 = *local_4c * fVar10 + (0.5 - fVar11) * fVar12;
    pfVar2[2] = pfVar2[2] - fVar17;
    pfVar2[3] = pfVar2[3] - fVar10;
    *pfVar5 = *pfVar5 + fVar17;
    pfVar3[-1] = pfVar3[-1] - fVar10;
    pfVar2 = pfVar2 + 2;
    pfVar3 = pfVar5;
  } while (param_3 + param_1 + (iVar1 - 3U >> 1) * -2 + -2 != pfVar5);
LAB_0008a9b8:
  fVar10 = *param_3;
  *param_3 = fVar10 + param_3[1];
  param_3[1] = fVar10 - param_3[1];
  return;
}
