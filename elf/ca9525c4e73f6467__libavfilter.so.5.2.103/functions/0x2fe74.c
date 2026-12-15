// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_00034720、av_frame_free、av_frame_copy_props、ABS，操作全局量 LAB_0002feac、LAB_0002ffa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fe74
// 地址：0x2fe74
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0002fe74(int param_1,int param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar10;
  int *piVar9;
  int *piVar11;
  int iVar12;
  double *pdVar13;
  double *pdVar14;
  double dVar15;
  double dVar16;
  int local_58;
  int local_54;
  int local_4c [2];
  int local_44 [2];

  iVar4 = *(int *)(param_2 + 0x4c);
  iVar12 = *(int *)(param_1 + 0x2c);
  iVar7 = **(int **)(param_1 + 0x10);
  iVar6 = *(int *)(iVar7 + 0x94);
  local_4c[0] = param_2;
  iVar1 = av_frame_is_writable(param_2);
  if (iVar1 == 0) {
    local_44[0] = FUN_00034720(iVar7,iVar4);
    if (local_44[0] == 0) {
      av_frame_free(local_4c);
      return -0xc;
    }
    iVar1 = av_frame_copy_props(local_44[0],local_4c[0]);
    if (iVar1 < 0) {
      av_frame_free(local_44);
      av_frame_free(local_4c);
      return iVar1;
    }
    local_54 = local_4c[0];
    local_58 = local_44[0];
    if (0 < iVar6) goto LAB_0002feac;
LAB_0002ffa0:
    if (local_54 == local_58) goto LAB_0002ffb8;
    av_frame_free(local_4c);
  }
  else {
    local_44[0] = local_4c[0];
    if (0 < iVar6) {
LAB_0002feac:
      local_58 = local_44[0];
      local_54 = local_4c[0];
      pdVar2 = *(double **)(iVar12 + 0x18);
      piVar8 = *(int **)(local_4c[0] + 0x40);
      if (0 < iVar4) {
        piVar11 = (int *)(*(int *)(local_44[0] + 0x40) + -4);
        piVar9 = piVar8;
        do {
          piVar10 = piVar9 + 1;
          pdVar13 = (double *)*piVar9;
          piVar11 = piVar11 + 1;
          pdVar5 = (double *)*piVar11;
          pdVar3 = pdVar13;
          do {
            pdVar14 = pdVar3 + 1;
            dVar15 = ABS(*pdVar3) - pdVar2[2];
            if (dVar15 <= 0.0) {
              dVar16 = pdVar2[1];
            }
            else {
              dVar16 = *pdVar2;
            }
            dVar15 = pdVar2[2] + dVar15 * dVar16;
            pdVar2[2] = dVar15;
            dVar16 = *pdVar3;
            if (dVar15 < *(double *)(iVar12 + 0x20)) {
              dVar16 = dVar16 * *(double *)(iVar12 + 0x28);
              if (dVar16 < -1.0) goto LAB_0002ffec;
LAB_0002ff80:
              if (1.0 < dVar16) {
                dVar16 = 1.0;
              }
            }
            else {
              dVar15 = log(dVar15);
              if (*(int *)(iVar12 + 4) < 2) {
                pdVar3 = *(double **)(iVar12 + 0x14);
              }
              else {
                iVar7 = 1;
                iVar1 = *(int *)(iVar12 + 0x14);
                do {
                  pdVar3 = (double *)(iVar1 + 0x20);
                  iVar1 = iVar1 + 0x20;
                  if (dVar15 <= *pdVar3) break;
                  iVar7 = iVar7 + 1;
                } while (iVar7 != *(int *)(iVar12 + 4));
                pdVar3 = (double *)(*(int *)(iVar12 + 0x14) + (iVar7 + 0x7ffffff) * 0x20);
              }
              dVar15 = exp(pdVar3[1] +
                           (pdVar3[3] + (dVar15 - *pdVar3) * pdVar3[2]) * (dVar15 - *pdVar3));
              dVar16 = dVar16 * dVar15;
              if (-1.0 <= dVar16) goto LAB_0002ff80;
LAB_0002ffec:
              dVar16 = -1.0;
            }
            *pdVar5 = dVar16;
            pdVar5 = pdVar5 + 1;
            pdVar3 = pdVar14;
          } while (pdVar13 + iVar4 != pdVar14);
          pdVar2 = pdVar2 + 3;
          piVar9 = piVar10;
        } while (piVar8 + iVar6 != piVar10);
      }
      goto LAB_0002ffa0;
    }
  }
  local_58 = local_44[0];
LAB_0002ffb8:
  iVar1 = FUN_000399b0(**(undefined4 **)(param_1 + 0x20),local_58);
  return iVar1;
}
