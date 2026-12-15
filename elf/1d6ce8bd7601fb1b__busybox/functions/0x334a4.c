// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000812cc、FUN_000977e0、FUN_0009ebda、FUN_0009ebbc，操作全局量 DAT_000d91f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000334a4
// 地址：0x334a4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000334a4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  iVar1 = FUN_000911d4(param_2,"d");
  piVar4 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    FUN_000812cc();
  }
  uVar5 = 0;
  do {
    iVar2 = FUN_000977e0(*piVar4,(undefined *)0x40100);
    if (iVar2 == -1) {
      uVar5 = 1;
    }
    else {
      if (iVar1 == 0) {
        iVar3 = FUN_0009ebda();
      }
      else {
        iVar3 = FUN_0009ebbc();
      }
      if (iVar3 != 0) {
        FUN_00081074(*piVar4);
      }
      FUN_0009ea74(iVar2);
    }
    piVar4 = piVar4 + 1;
  } while (*piVar4 != 0);
  return uVar5;
}
