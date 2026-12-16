// 功能：实现 _gfortran_miall_i1：处理相关业务逻辑；调用 _gfortran_iall_i1、_gfortran_runtime_error、FUN_000229a8、FUN_000223fc、FUN_00022498，使用字符串 "Dim argument incorrect in IALL intrinsic: is …"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_miall_i1
// 地址：0x4c540
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_miall_i1(int *param_1,int *param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  undefined4 uStack_114;
  int local_110 [14];
  int iStack_d8;
  int local_d4 [14];
  int aiStack_9c [15];
  int iStack_60;
  int local_5c [15];

  if (param_4 == 0) {
    _gfortran_iall_i1();
  }
  else {
    iVar4 = *param_3;
    cVar1 = (char)param_2[4];
    iVar6 = (int)cVar1;
    iVar2 = iVar4 + -1;
    if (iVar6 < iVar4 || iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Dim argument incorrect in IALL intrinsic: is %ld, should be between 1 and %ld");
    }
    if (0 < (param_2[iVar2 * 3 + 8] + 1) - param_2[iVar2 * 3 + 7]) {
      iVar9 = *(int *)(param_4 + 8);
      bVar14 = (iVar9 - 4U & 0xfffffffb) == 0;
      if ((bVar14 || iVar9 != 1) && (!bVar14 && iVar9 != 2)) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Funny sized logical array");
      }
      if (iVar2 != 0) {
        piVar3 = aiStack_9c;
        piVar5 = param_2;
        piVar7 = local_d4;
        do {
          piVar11 = piVar5 + 3;
          iVar2 = piVar5[8];
          piVar3 = piVar3 + 1;
          *piVar3 = piVar5[6];
          iVar2 = (iVar2 + 1) - piVar5[7];
          if (iVar2 < 0) {
            *piVar7 = 0;
          }
          else {
            *piVar7 = iVar2;
          }
          piVar5 = piVar11;
          piVar7 = piVar7 + 1;
        } while (piVar11 != param_2 + iVar4 * 3 + -3);
      }
      iVar2 = iVar6 + -1;
      if (iVar4 < iVar6) {
        piVar3 = aiStack_9c + iVar4 + 0x3fffffff;
        piVar5 = local_d4 + iVar4 + 0x3fffffff;
        piVar7 = param_2 + iVar4 * 3;
        do {
          piVar11 = piVar7 + 3;
          iVar4 = piVar7[8];
          piVar3 = piVar3 + 1;
          *piVar3 = piVar7[6];
          iVar4 = (iVar4 + 1) - piVar7[7];
          if (iVar4 < 0) {
            *piVar5 = 0;
          }
          else {
            *piVar5 = iVar4;
          }
          piVar5 = piVar5 + 1;
          piVar7 = piVar11;
        } while (piVar11 != param_2 + (short)cVar1 * 3);
      }
      if (*param_1 == 0) {
        if (0 < iVar2) {
          piVar3 = &iStack_d8;
          iVar4 = 1;
          piVar5 = param_1;
          while( true ) {
            piVar3 = piVar3 + 1;
            iVar9 = *piVar3;
            piVar5[6] = iVar4;
            piVar5[7] = 0;
            piVar5[8] = iVar9 + -1;
            if (piVar5 + 3 == param_1 + (short)cVar1 * 3 + -3) break;
            iVar4 = iVar4 * iVar9;
            piVar5 = piVar5 + 3;
          }
        }
        iVar4 = local_d4[iVar6 + -2];
        iVar6 = param_1[(iVar6 + -2) * 3 + 6];
        *(char *)(param_1 + 4) = (char)iVar2;
        param_1[1] = 0;
        if (iVar4 * iVar6 == 0) {
          param_1[7] = 0;
          param_1[8] = -1;
          param_1[6] = 1;
          return;
        }
        iVar4 = FUN_000229a8(iVar4 * iVar6,1);
        *param_1 = iVar4;
      }
      else {
        if ((char)param_1[4] != iVar2) {
                    /* WARNING: Subroutine does not return */
          _gfortran_runtime_error("rank of return array incorrect in IALL intrinsic");
        }
        if (DAT_000c49cc != 0) {
          FUN_000223fc(param_1,local_d4,"return value",&DAT_000acdfc);
          FUN_00022498(param_4,param_2,"MASK argument",&DAT_000acdfc);
        }
      }
      if (0 < iVar2) {
        iVar4 = 0;
        puVar12 = &uStack_114;
        piVar3 = &iStack_60;
        piVar5 = &iStack_d8;
        piVar7 = param_1;
        do {
          piVar5 = piVar5 + 1;
          iVar9 = *piVar5;
          iVar6 = piVar7[6];
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          piVar3 = piVar3 + 1;
          *piVar3 = iVar6;
          if (iVar9 < 1) {
            return;
          }
          iVar4 = iVar4 + 1;
          piVar7 = piVar7 + 3;
        } while (iVar4 != iVar2);
      }
      puVar8 = (undefined1 *)*param_1;
      if (*param_2 != 0) {
        while( true ) {
          do {
            *puVar8 = 0;
            local_110[0] = local_110[0] + 1;
            puVar8 = puVar8 + local_5c[0];
          } while (local_110[0] != local_d4[0]);
          iVar4 = (int)puVar8 - local_110[0] * local_5c[0];
          if (iVar2 < 2) break;
          piVar3 = local_110;
          piVar5 = local_5c;
          piVar7 = local_d4;
          iVar6 = 1;
          while( true ) {
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
            piVar3 = piVar3 + 1;
            iVar13 = *piVar7;
            iVar10 = *piVar3 + 1;
            iVar9 = *piVar5;
            *piVar3 = iVar10;
            puVar8 = (undefined1 *)(iVar4 + iVar9);
            if (iVar10 != iVar13) break;
            iVar6 = iVar6 + 1;
            *piVar3 = 0;
            iVar4 = (int)puVar8 - iVar10 * iVar9;
            if (iVar2 == iVar6) {
              return;
            }
          }
          local_110[0] = 0;
        }
      }
    }
  }
  return;
}
