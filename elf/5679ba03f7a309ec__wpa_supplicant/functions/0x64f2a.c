// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52、FUN_000641c0、FUN_0006425c、FUN_00064d60、FUN_00064e34，操作全局量 LAB_00064fc0、LAB_00065042，根据条件分支处理，包含循环遍历。
// 名称：FUN_00064f2a
// 地址：0x64f2a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00064f2a(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *local_38;

  iVar1 = FUN_0001eb52(param_2,0x6f);
  if (*(int *)(param_2 + 0x80) == 0) {
    iVar7 = 0;
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(param_2 + 0x80) + 0x10);
    if ((iVar1 == 0) && (iVar7 == 0)) {
      return (int *)0x0;
    }
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0xcc) + 0xc);
  piVar6 = piVar5;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)0x0;
    iVar8 = 0;
    do {
      if (((piVar5[0x1b] != 0) || (piVar5[0xcc] != 0)) && (piVar5[0xcd] != 0)) {
        if ((piVar5[0x1b] == 0) || (iVar2 = FUN_000641c0(iVar1,iVar7,piVar5 + 0x17), iVar2 == 0)) {
          piVar3 = piVar5 + 0x21;
          piVar4 = (int *)(piVar5[0xcc] * 0xf + (int)piVar3);
          local_38 = piVar5 + 0xa8;
          do {
            if (piVar4 == piVar3) {
              if ((piVar5[0x20] == 0) ||
                 (iVar2 = FUN_000641c0(iVar1,iVar7,piVar5 + 0x1c), iVar2 == 0)) goto LAB_00064fc0;
              goto LAB_00065042;
            }
            iVar2 = FUN_000641c0(iVar1,iVar7,piVar3,*local_38);
            piVar3 = (int *)((int)piVar3 + 0xf);
            local_38 = local_38 + 1;
          } while (iVar2 == 0);
        }
        if (piVar5[0x20] != 0) {
LAB_00065042:
          iVar2 = FUN_0006425c(piVar5,param_2);
          if (iVar2 != 0) goto LAB_00064fc0;
        }
        if ((param_3 != 0) ||
           (((iVar2 = FUN_00064d60(param_1,piVar5,param_2), iVar2 == 0 &&
             (iVar2 = FUN_00064e34(param_1,piVar5,param_2), iVar2 == 0)) &&
            (iVar2 = FUN_00064e7e(param_1,piVar5,param_2), iVar2 == 0)))) {
          iVar2 = FUN_00063a68(piVar5,param_2);
          if (iVar2 == 0) {
            if ((piVar6 == (int *)0x0) || (iVar8 != 0)) {
              iVar8 = 0;
              piVar6 = piVar5;
            }
            else {
              iVar2 = FUN_00064292(piVar6,piVar5);
              piVar6 = (int *)((uint)piVar6 & ~(iVar2 >> 0x20));
              if (iVar2 < 0) {
                piVar6 = piVar5;
              }
            }
          }
          else if ((param_4 != (int *)0x0) && (piVar6 == (int *)0x0)) {
            iVar8 = 1;
            piVar6 = piVar5;
          }
        }
      }
LAB_00064fc0:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar8;
    }
  }
  return piVar6;
}
