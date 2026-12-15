// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020120、FUN_000200bc，操作全局量 LAB_00020082、LAB_000200a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ffd0
// 地址：0x1ffd0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001ffd0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;

  if ((param_2 == (undefined4 *)0x0) ||
     ((pcVar4 = *(code **)(param_1 + 8), pcVar4 == (code *)0x0 && (*(int *)(param_1 + 0xc) == 0))))
  {
    return 0;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  while ((pcVar4 == (code *)0x0 || (uVar1 = (*pcVar4)(param_1,param_2), uVar1 == 0))) {
    iVar2 = FUN_00020120(param_1,*param_2);
    if ((((iVar2 != 0) ||
         ((((param_2[8] != 0 && (iVar2 = FUN_000200bc(param_1), iVar2 != 0)) ||
           (iVar2 = FUN_00020120(param_1,param_2[9]), iVar2 != 0)) ||
          ((param_2[10] != 0 && (iVar2 = FUN_000200bc(param_1), iVar2 != 0)))))) ||
        (iVar2 = FUN_00020120(param_1,param_2[0xb]), iVar2 != 0)) ||
       (((param_2[0xe] != 0 && (iVar2 = FUN_000200bc(param_1), iVar2 != 0)) ||
        ((param_2[0xf] != 0 && (iVar2 = FUN_000200bc(param_1), iVar2 != 0)))))) {
LAB_00020082:
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      return 2;
    }
    piVar5 = (int *)param_2[7];
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5 + 2;
      iVar2 = *piVar5;
      if (0 < iVar2) {
        do {
          iVar3 = FUN_0001ffd0(param_1,piVar6[5]);
          if ((iVar3 != 0) ||
             (((int)((uint)*(byte *)((int)piVar6 + 0x25) << 0x1d) < 0 &&
              (iVar3 = FUN_00020120(param_1,piVar6[0x10]), iVar3 != 0)))) goto LAB_00020082;
          iVar2 = iVar2 + -1;
          piVar6 = piVar6 + 0x12;
        } while (iVar2 != 0);
      }
    }
    if (*(code **)(param_1 + 0xc) != (code *)0x0) {
      (**(code **)(param_1 + 0xc))(param_1,param_2);
    }
    param_2 = (undefined4 *)param_2[0xc];
    uVar1 = 0;
    if (param_2 == (undefined4 *)0x0) goto LAB_000200a6;
    pcVar4 = *(code **)(param_1 + 8);
  }
  uVar1 = uVar1 & 2;
LAB_000200a6:
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return uVar1;
}
