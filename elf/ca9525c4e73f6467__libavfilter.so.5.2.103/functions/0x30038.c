// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000391b0、FUN_00034720、av_rescale_q、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000301d8，根据条件分支处理。
// 名称：FUN_00030038
// 地址：0x30038
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00030038(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  double *pdVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  double *pdVar17;
  undefined4 uVar18;
  double dVar19;
  double dVar20;
  longlong lVar21;
  int *local_68;

  iVar11 = *param_1;
  iVar13 = *(int *)(iVar11 + 0x2c);
  iVar2 = FUN_000391b0(**(undefined4 **)(iVar11 + 0x10));
  if (((iVar2 == -0x20464f45) && (*(int *)(iVar11 + 0x4c) == 0)) && (*(int *)(iVar13 + 0x58) != 0))
  {
    iVar13 = param_1[0x25];
    iVar11 = *(int *)(*param_1 + 0x2c);
    iVar2 = *(int *)(iVar11 + 0x58);
    if (0x7ff < iVar2) {
      iVar2 = 0x800;
    }
    iVar2 = FUN_00034720(param_1,iVar2);
    if (iVar2 != 0) {
      iVar7 = param_1[0xc];
      uVar18 = *(undefined4 *)(iVar11 + 100);
      lVar1 = *(longlong *)(iVar11 + 0x60);
      iVar3 = param_1[0xe];
      iVar4 = param_1[0xf];
      iVar14 = *(int *)(iVar2 + 0x4c);
      *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar11 + 0x60);
      *(undefined4 *)(iVar2 + 0x8c) = uVar18;
      lVar21 = av_rescale_q(iVar14,iVar14 >> 0x1f,1,iVar7,iVar3,iVar4);
      *(longlong *)(iVar11 + 0x60) = lVar21 + lVar1;
      if (iVar13 < 1) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","channels > 0","libavfilter/af_compand.c",0x132)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar4 = *(int *)(iVar11 + 0x18);
      iVar3 = *(int *)(iVar11 + 0x5c);
      piVar15 = *(int **)(*(int *)(iVar11 + 0x50) + 0x40);
      local_68 = (int *)(*(int *)(iVar2 + 0x40) + -4);
      piVar9 = piVar15 + iVar13;
      do {
        while( true ) {
          piVar16 = piVar15 + 1;
          iVar7 = *piVar15;
          local_68 = local_68 + 1;
          pdVar5 = (double *)*local_68;
          piVar15 = piVar16;
          iVar13 = iVar3;
          if (iVar14 < 1) break;
          iVar12 = *(int *)(iVar11 + 0x54);
          pdVar17 = pdVar5 + iVar14;
          do {
            dVar20 = *(double *)(iVar7 + iVar13 * 8);
            if (*(double *)(iVar4 + 0x10) < *(double *)(iVar11 + 0x20)) {
              dVar19 = *(double *)(iVar11 + 0x28);
            }
            else {
              dVar19 = log(*(double *)(iVar4 + 0x10));
              pdVar10 = *(double **)(iVar11 + 0x14);
              if (1 < *(int *)(iVar11 + 4)) {
                iVar8 = 1;
                pdVar6 = pdVar10;
                do {
                  if (dVar19 <= pdVar6[4]) break;
                  iVar8 = iVar8 + 1;
                  pdVar6 = pdVar6 + 4;
                } while (iVar8 != *(int *)(iVar11 + 4));
                pdVar10 = pdVar10 + (iVar8 + 0x7ffffff) * 4;
              }
              dVar19 = exp(pdVar10[1] +
                           (pdVar10[3] + (dVar19 - *pdVar10) * pdVar10[2]) * (dVar19 - *pdVar10));
            }
            dVar20 = dVar20 * dVar19;
            if (dVar20 < -1.0) {
              dVar20 = -1.0;
            }
            else if (1.0 < dVar20) {
              dVar20 = 1.0;
            }
            *pdVar5 = dVar20;
            pdVar5 = pdVar5 + 1;
            iVar13 = iVar13 + 1;
            if (iVar12 <= iVar13) {
              iVar13 = iVar13 - iVar12;
            }
          } while (pdVar17 != pdVar5);
          iVar4 = iVar4 + 0x18;
          if (piVar9 == piVar16) goto LAB_000301d8;
        }
        iVar4 = iVar4 + 0x18;
      } while (piVar9 != piVar16);
LAB_000301d8:
      *(int *)(iVar11 + 0x5c) = iVar13;
      *(int *)(iVar11 + 0x58) = *(int *)(iVar11 + 0x58) - iVar14;
      iVar2 = FUN_000399b0(param_1,iVar2);
      return iVar2;
    }
    iVar2 = -0xc;
  }
  return iVar2;
}
