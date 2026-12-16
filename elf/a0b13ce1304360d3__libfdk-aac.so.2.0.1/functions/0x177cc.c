// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000127ec、FUN_000128c4、free、FUN_000a8ae8、FUN_0001289c，操作全局量 LAB_00017870、LAB_00017808，根据条件分支处理，包含循环遍历。
// 名称：FUN_000177cc
// 地址：0x177cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000177cc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  piVar6 = param_1 + 0x13b;
  do {
    piVar1 = piVar6 + 1;
    iVar5 = *piVar1;
    if (iVar5 == 0) {
      piVar2 = (int *)piVar6[9];
      iVar8 = iVar7 + 1;
      iVar7 = iVar8;
      if (piVar2 != (int *)0x0) goto LAB_00017870;
    }
    else {
      piVar2 = *(int **)(iVar5 + 0x548);
      iVar8 = iVar7 + 1;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == 0 || iVar7 != 0) {
          if (piVar2[1] != 0) {
LAB_00017808:
            FUN_000127ec(piVar2 + 1);
            iVar5 = *piVar1;
            piVar2 = *(int **)(iVar5 + 0x548);
          }
          if (iVar7 != 7) goto LAB_00017818;
          iVar8 = 8;
        }
        else {
          FUN_000128c4();
          iVar5 = *piVar1;
          piVar2 = *(int **)(iVar5 + 0x548);
          if (piVar2[1] != 0) goto LAB_00017808;
LAB_00017818:
          iVar3 = piVar6[2];
          iVar8 = iVar7 + 1;
          if ((iVar3 != 0) && (*(int **)(iVar3 + 0x548) == piVar2)) {
            *(undefined4 *)(iVar3 + 0x548) = 0;
            piVar2 = *(int **)(iVar5 + 0x548);
          }
        }
        free(piVar2);
        iVar5 = *piVar1;
        *(undefined4 *)(iVar5 + 0x548) = 0;
      }
      iVar3 = *(int *)(iVar5 + 0x544);
      if (iVar3 != 0) {
        if (iVar7 == 7) {
LAB_00017862:
          FUN_000a8ae8(iVar3);
        }
        else {
          iVar4 = param_1[iVar8 + 0x13c];
          if ((iVar4 != 0) && (iVar3 == *(int *)(iVar4 + 0x544))) {
            *(undefined4 *)(iVar4 + 0x544) = 0;
          }
          if (iVar7 != 0) {
            iVar3 = *(int *)(iVar5 + 0x544);
            goto LAB_00017862;
          }
          FUN_0001289c(iVar5 + 0x544);
        }
        *(undefined4 *)(*piVar1 + 0x544) = 0;
      }
      piVar2 = (int *)piVar6[9];
      if (piVar2 != (int *)0x0) {
LAB_00017870:
        if (*piVar2 != 0) {
          FUN_0001277c();
          piVar2 = (int *)piVar6[9];
        }
        if (piVar2[0xc] != 0) {
          FUN_00047d8c();
        }
        FUN_0001272c(piVar6 + 9);
        iVar7 = iVar8;
        if (*piVar1 == 0) goto LAB_0001788e;
      }
      FUN_00012754(piVar1);
      iVar7 = iVar8;
    }
LAB_0001788e:
    piVar6 = piVar1;
    if (iVar7 == 8) {
      piVar6 = param_1 + 0x14e;
      do {
        piVar6 = piVar6 + 1;
        if (*piVar6 != 0) {
          FUN_000127c4(piVar6);
        }
      } while (piVar6 != param_1 + 0x15e);
      FUN_000126e0(param_1 + 0x23b7);
      *param_1 = 0;
      param_1[0x125] = 0;
      param_1[0x120] = 0;
      param_1[param_2 * 5 + 10] = 0;
      return;
    }
  } while( true );
}
