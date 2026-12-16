// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ffdc、FUN_0002353c、FUN_00030594、FUN_00020280、FUN_000305a8，操作全局量 DAT_000592e4、LAB_000193e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019344
// 地址：0x19344
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00019344(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = FUN_0001ffdc(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_0002353c(param_2,DAT_000592e4);
    piVar3 = (int *)FUN_00030594(0xc);
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = FUN_00020280(param_2);
    piVar3[2] = iVar4;
    if (iVar4 == 0) {
      FUN_000305a8(piVar3);
      return 0;
    }
    iVar6 = iVar2 + 0x20;
    FUN_00026d80(param_3);
    *piVar3 = param_1;
    piVar3[1] = param_3;
    iVar4 = FUN_0002f9b8(iVar6,piVar3);
    if (iVar4 == 0) {
LAB_000193e0:
      FUN_000186e4(param_2,piVar3);
      return 0;
    }
    iVar5 = FUN_0002fb48(iVar6);
    iVar4 = *(int *)(iVar5 + 4);
    if (*(int *)(iVar5 + 4) == *(int *)(iVar2 + 0x20)) {
LAB_000193ca:
      iVar2 = FUN_0002f9b8(param_1,param_2);
      if (iVar2 == 0) {
        FUN_0002faf8(iVar6,piVar3);
        goto LAB_000193e0;
      }
    }
    else {
      do {
        if (iVar4 == 0) goto LAB_000193ca;
        puVar1 = (undefined4 *)(iVar4 + 8);
        if (*(int *)(iVar2 + 0x20) == *(int *)(iVar4 + 4)) {
          if (param_1 == *(int *)*puVar1) {
            return 1;
          }
          goto LAB_000193ca;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (param_1 != *(int *)*puVar1);
    }
  }
  return 1;
}
