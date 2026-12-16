// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、NAN，操作全局量 LAB_0002830e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000281f4
// 地址：0x281f4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000281f4(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  short *psVar12;
  short *psVar14;
  short *psVar13;
  int iVar15;
  float *pfVar16;
  undefined2 *puVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  undefined4 *local_44;
  int *local_3c;
  int *local_38;

  fVar20 = *(float *)(param_1 + 8);
  iVar15 = *(int *)(param_1 + 0x1c);
  fVar18 = *(float *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 0x28);
  if (0 < param_6) {
    iVar11 = *(int *)(param_1 + 0x20);
    local_38 = (int *)(param_4 + -4);
    local_3c = (int *)(param_2 + -4);
    local_44 = param_3;
    do {
      while( true ) {
        puVar8 = local_44 + 1;
        psVar12 = (short *)*local_44;
        local_38 = local_38 + 1;
        local_3c = local_3c + 1;
        iVar10 = *local_3c;
        unaff_r6 = iVar11;
        local_44 = puVar8;
        if (param_5 < 1) break;
        puVar17 = (undefined2 *)(*local_38 + -2);
        psVar13 = psVar12;
        do {
          psVar14 = psVar13 + 1;
          sVar2 = *psVar13;
          dVar22 = (double)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar22 = dVar22 * (double)fVar18;
          if (0 < iVar15) {
            pfVar6 = *(float **)(param_1 + 0x18);
            piVar5 = (int *)(*(int *)(param_1 + 0x30) + -4);
            pfVar16 = pfVar6 + iVar15;
            do {
              piVar5 = piVar5 + 1;
              fVar19 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              iVar9 = (iVar4 + unaff_r6) - *piVar5;
              if (iVar4 <= iVar9) {
                iVar9 = iVar9 - iVar4;
              }
              fVar21 = (float)VectorSignedToFloat((int)*(short *)(iVar10 + iVar9 * 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              dVar22 = dVar22 + (double)(fVar21 * fVar19);
            } while (pfVar16 != pfVar6);
          }
          dVar22 = (double)fVar20 * dVar22;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar22 < -32768.0) {
            uVar7 = 0x8000;
          }
          else {
            uVar1 = in_fpscr | (uint)(dVar22 < 32767.0) << 0x1f | (uint)(dVar22 == 32767.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(dVar22) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar7 = (undefined2)(longlong)dVar22;
            }
            else {
              uVar7 = 0x7fff;
            }
          }
          puVar17 = puVar17 + 1;
          *puVar17 = uVar7;
          *(short *)(iVar10 + unaff_r6 * 2) = sVar2;
          unaff_r6 = unaff_r6 + 1;
          if (iVar4 <= unaff_r6) {
            unaff_r6 = unaff_r6 - iVar4;
          }
          psVar13 = psVar14;
        } while (psVar12 + param_5 != psVar14);
        if (param_3 + param_6 == puVar8) goto LAB_0002830e;
      }
    } while (param_3 + param_6 != puVar8);
  }
LAB_0002830e:
  *(int *)(param_1 + 0x20) = unaff_r6;
  return;
}
