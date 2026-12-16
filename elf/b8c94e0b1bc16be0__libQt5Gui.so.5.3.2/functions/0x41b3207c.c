// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34850、FUN_41ad6ade、FUN_41b311ee、FUN_41b1729a、FUN_41b34418，操作全局量 LAB_41b320a6、LAB_41b320c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3207c
// 地址：0x41b3207c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3207c(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *local_1c;

  piVar6 = param_1;
  local_1c = param_2;
  piVar2 = (int *)FUN_41b34850();
  if ((*(int *)(*param_1 + 4) != 1) && (*(int *)(*piVar2 + 4) == 0)) {
    if (*(int *)(piVar2[1] + 4) == 0) {
LAB_41b320a6:
      local_1c = (undefined4 *)*piVar2;
      if (local_1c != &QArrayData::shared_null) {
        *piVar2 = (int)&QArrayData::shared_null;
        FUN_41ad6ade(&local_1c);
      }
      local_1c = (undefined4 *)piVar2[1];
      if (local_1c != &QArrayData::shared_null) {
        piVar2[1] = (int)&QArrayData::shared_null;
        FUN_41ad6ade(&local_1c);
      }
      piVar2[5] = -1;
      goto LAB_41b320c8;
    }
    if (*(int *)(piVar2[1] + 4) == 1) {
      uVar1 = FUN_41b311ee();
      iVar3 = FUN_41b1729a(uVar1);
      if (iVar3 != 0) {
        iVar3 = *param_1;
        iVar4 = extraout_r2;
        iVar5 = *(int *)(iVar3 + 4) + -2;
        while (iVar5 != 0) {
          iVar3 = FUN_41b34418(param_1,iVar5,iVar4,iVar3,piVar6);
          iVar4 = *(int *)(iVar3 + 0xc);
          if (iVar4 == piVar2[3]) break;
          if ((*(ushort *)(iVar3 + 0x28) & 0x380) != 0x80) goto LAB_41b320a6;
          iVar3 = 0x80;
          iVar5 = iVar4;
        }
        iVar3 = FUN_41b34418(param_1,iVar5);
        if ((*(ushort *)(iVar3 + 0x28) & 0x380) != 0x80) goto LAB_41b320a6;
      }
    }
  }
  FUN_41b347f0(param_1,*(int *)(*param_1 + 4) + 1);
  piVar2 = (int *)FUN_41b34850(param_1);
LAB_41b320c8:
  piVar2[3] = (int)param_2;
  return piVar2;
}
