// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002534a、FUN_0001828c、deflate、FUN_000153f2、FUN_000254c8，使用字符串 "compressed data too long"，并访问全局量 LAB_00025698，根据条件分支处理。
// 名称：FUN_000255d8
// 地址：0x255d8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_000255d8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar1 = FUN_0002534a(param_1,param_2,param_3[1],param_4,param_1,param_2,param_3);
  iVar3 = iVar1;
  if (iVar1 == 0) {
    iVar5 = param_3[1];
    uVar4 = *param_3;
    iVar7 = 0x400;
    *(undefined4 *)(param_1 + 0x1dc) = 0x400;
    *(undefined4 *)(param_1 + 0x1cc) = uVar4;
    *(undefined4 **)(param_1 + 0x1d8) = param_3 + 3;
    piVar8 = (int *)(param_1 + 0x204);
    do {
      *(int *)(param_1 + 0x1d0) = iVar5;
      iVar5 = *(int *)(param_1 + 0x1dc);
      piVar2 = piVar8;
      if (iVar5 == 0) {
        if (param_4 + iVar7 < 0) {
LAB_00025698:
          iVar3 = -4;
          break;
        }
        piVar2 = (int *)*piVar8;
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)FUN_0001828c(param_1,*(int *)(param_1 + 0x208) + 4);
          if (piVar2 == (int *)0x0) goto LAB_00025698;
          *piVar2 = iVar5;
          *piVar8 = (int)piVar2;
        }
        *(int **)(param_1 + 0x1d8) = piVar2 + 1;
        iVar7 = iVar7 + *(int *)(param_1 + 0x208);
        *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x208);
      }
      iVar3 = deflate(param_1 + 0x1cc,4);
      iVar5 = *(int *)(param_1 + 0x1d0);
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      piVar8 = piVar2;
    } while (iVar3 == 0);
    iVar6 = *(int *)(param_1 + 0x1dc);
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    iVar7 = iVar7 - iVar6;
    param_3[2] = iVar7;
    if ((uint)(iVar7 + param_4) < 0x7fffffff) {
      FUN_000153f2(param_1);
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      if (((iVar3 == 1) && (iVar5 == 0)) && (iVar3 = iVar1, (uint)param_3[1] < 0x4001)) {
        FUN_000254c8(param_3 + 3);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(char **)(param_1 + 0x1e4) = "compressed data too long";
      iVar3 = -4;
    }
  }
  return iVar3;
}
