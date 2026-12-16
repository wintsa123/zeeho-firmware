// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000546b8、FUN_00024f92、FUN_00048838、FUN_00020a34、interface，使用字符串 "P2P: Waiting for initial client connection du…"，并访问全局量 LAB_0004f1ac，根据条件分支处理。
// 名称：FUN_0004f1a0
// 地址：0x4f1a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004f1a0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piStack_18;
  undefined4 uStack_14;

  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    piStack_18 = param_1;
    uStack_14 = param_2;
    iVar2 = FUN_000546b8();
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar1 = *(int **)(*param_1 + 0x68);
    if ((piVar1 == (int *)0x0) || (piVar1 == param_1)) {
      if (*(int *)(*param_1 + 0x78) == 0) goto LAB_0004f1ac;
      FUN_00024f92(&piStack_18);
      iVar3 = *param_1;
      iVar2 = FUN_00048838(&piStack_18,iVar3 + 0x78,10);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar3 + 0x78) = 0;
        return 0;
      }
      FUN_00020a34(param_1,2,"P2P: Waiting for initial client connection during group formation");
    }
    else {
      FUN_00020a34(param_1,2,"P2P: Another interface (%s) in group formation",piVar1 + 0x14);
    }
    iVar2 = 1;
  }
  else {
LAB_0004f1ac:
    iVar2 = 0;
  }
  return iVar2;
}
