// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b0fb4、FUN_000ade74，操作全局量 LAB_000b1522、LAB_000b14bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b1454
// 地址：0xb1454
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b1454(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_24;

  local_24 = 0;
  if ((param_3 != 0) && (iVar6 = *(int *)(param_3 + 0x14), iVar6 != 0)) {
    if (*(code **)(iVar6 + 0xc) != (code *)0x0) {
      if ((*(int **)(param_3 + 0x24) == (int *)0x0) ||
         (piVar4 = &local_24, **(int **)(param_3 + 0x24) != 6)) {
        uVar2 = *(undefined4 *)(iVar6 + 4);
        piVar4 = (int *)0x0;
      }
      else {
        uVar2 = *(undefined4 *)(iVar6 + 4);
      }
      iVar3 = (**(code **)(iVar6 + 0xc))(uVar2,*(undefined4 *)(param_3 + 8),param_2,piVar4,param_4);
      if (-1 < iVar3) {
        if (iVar3 == 1) {
          piVar4 = *(int **)(param_3 + 0x24);
          if (piVar4 != (int *)0x0) {
            do {
              if (*piVar4 != 6) goto LAB_000b1522;
              bVar1 = true;
              iVar3 = 0;
              if (*(code **)(iVar6 + 0x14) != (code *)0x0) {
                iVar3 = (**(code **)(iVar6 + 0x14))
                                  (*(undefined4 *)(iVar6 + 4),*(undefined4 *)(param_3 + 8),piVar4[2]
                                   ,piVar4[4],param_2,local_24);
                if (iVar3 == 0) {
                  iVar3 = 0;
                  bVar1 = true;
                }
                else {
                  iVar3 = -1;
                  bVar1 = false;
                }
              }
              piVar4 = (int *)piVar4[8];
              if (piVar4 == (int *)0x0) {
                bVar1 = false;
              }
            } while (bVar1);
            if (iVar3 != 0) {
              uVar2 = 0xffffffff;
              goto LAB_000b14bc;
            }
          }
LAB_000b1522:
          uVar2 = 0;
          if (*(int *)(param_3 + 0x18) != 0) {
            iVar3 = *(int *)(param_1 + 0x3c);
            uVar7 = *(undefined4 *)(iVar3 + 0x14);
            uVar5 = *(undefined4 *)(iVar3 + 0x18);
            *(undefined4 *)(iVar3 + 0x14) = param_2;
            *(undefined4 *)(iVar3 + 0x18) = 0;
            uVar2 = FUN_000b0fb4(param_1);
            iVar3 = *(int *)(param_1 + 0x3c);
            *(undefined4 *)(iVar3 + 0x14) = uVar7;
            *(undefined4 *)(iVar3 + 0x18) = uVar5;
          }
        }
        else if (iVar3 == 2) {
          FUN_000ade74(param_1,4,param_2,0,1);
          uVar2 = 2;
        }
        else {
          FUN_000ade74(param_1,3,*(undefined4 *)(param_3 + 8),param_2,1);
          uVar2 = 0xffffffff;
        }
LAB_000b14bc:
        if (local_24 == 0) {
          return uVar2;
        }
        if (*(code **)(iVar6 + 0x18) == (code *)0x0) {
          return uVar2;
        }
        (**(code **)(iVar6 + 0x18))(*(undefined4 *)(iVar6 + 4));
        return uVar2;
      }
    }
    FUN_000ade74(param_1,2,*(undefined4 *)(param_3 + 8),0,0);
    if ((local_24 != 0) && (*(code **)(iVar6 + 0x18) != (code *)0x0)) {
      (**(code **)(iVar6 + 0x18))(*(undefined4 *)(iVar6 + 4));
    }
  }
  return 0xffffffff;
}
