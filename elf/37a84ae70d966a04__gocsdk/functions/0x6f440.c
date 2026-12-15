// 功能：内部函数：作为内部辅助例程执行数据处理；调用 exp、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f440
// 地址：0x6f440
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006f440(double *param_1,int *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_80 [10];
  int local_2c;

  iVar4 = param_2[3];
  local_2c = __stack_chk_guard;
  if (iVar4 < 0xb) {
    pdVar6 = (double *)param_2[1];
    pdVar7 = (double *)param_2[2];
    if (0 < param_2[4]) {
      iVar5 = 0;
      do {
        if (iVar4 < 1) {
          dVar9 = -0.0;
        }
        else {
          pdVar1 = local_80;
          pdVar2 = pdVar6;
          pdVar3 = param_1;
          do {
            dVar9 = *pdVar3;
            pdVar3 = pdVar3 + 1;
            dVar10 = *pdVar2;
            pdVar2 = pdVar2 + 1;
            *pdVar1 = dVar9 - dVar10;
            pdVar1 = pdVar1 + 1;
          } while (pdVar3 != param_1 + iVar4);
          dVar9 = 0.0;
          pdVar1 = pdVar7;
          pdVar2 = local_80;
          do {
            dVar10 = 0.0;
            pdVar8 = pdVar1 + iVar4;
            pdVar3 = local_80;
            do {
              dVar11 = *pdVar1;
              pdVar1 = pdVar1 + 1;
              dVar12 = *pdVar3;
              pdVar3 = pdVar3 + 1;
              dVar10 = dVar10 + dVar12 * dVar11;
            } while (pdVar1 != pdVar8);
            dVar11 = *pdVar2;
            pdVar2 = pdVar2 + 1;
            dVar9 = dVar9 + dVar11 * dVar10;
          } while (pdVar2 != local_80 + iVar4);
          dVar9 = dVar9 * -0.5;
        }
        iVar4 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        exp(dVar9 + *(double *)(*param_2 + iVar4));
        iVar4 = param_2[3];
        pdVar6 = pdVar6 + iVar4;
        pdVar7 = pdVar7 + iVar4 * iVar4;
      } while (iVar5 < param_2[4]);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
