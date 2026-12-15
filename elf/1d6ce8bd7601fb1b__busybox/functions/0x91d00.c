// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_00097576、FUN_0008f540、FUN_0008603c、FUN_000242f0，操作全局量 LAB_00091d30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091d00
// 地址：0x91d00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091d00(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  undefined4 uVar3;

  if (*(int *)(param_2 + 4) == 0) {
    FUN_000812cc();
    param_2 = extraout_r1;
  }
  piVar2 = (int *)(param_2 + 4);
  uVar3 = 0;
  do {
    iVar1 = FUN_00097576(*piVar2);
    if (iVar1 == 0) goto LAB_00091d30;
    FUN_0008f540();
    FUN_0008603c(iVar1);
    while( true ) {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) break;
      FUN_000242f0(uVar3);
LAB_00091d30:
      uVar3 = 1;
      FUN_00081074(*piVar2);
    }
  } while( true );
}
