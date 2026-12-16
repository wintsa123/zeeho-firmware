// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000c4276，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c421c
// 地址：0xc421c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c421c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((param_2 == 0) || (param_3 == 0)) {
    if (param_1 - 0x148cU < 0x3d) {
LAB_000c4276:
      uVar1 = 1;
    }
    else if (param_1 - 0x157cU < 0xc9) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    while( true ) {
      for (; iVar4 = iVar2 * 0x19c + param_2, iVar3 < *(int *)(iVar4 + 4); iVar3 = iVar3 + 1) {
        iVar4 = iVar3 * 0x68 + *(int *)(iVar4 + 8);
        if ((*(int *)(iVar4 + 4) == param_1) && (*(int *)(iVar4 + 8) << 0x1c < 0))
        goto LAB_000c4276;
      }
      iVar2 = iVar2 + 1;
      if (param_3 <= iVar2) break;
      iVar3 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}
