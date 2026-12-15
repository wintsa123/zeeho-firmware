// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c682c
// 地址：0xc682c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c682c(int param_1,void *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar4 = 0x100;
  uStack_24 = param_2;
  uStack_20 = param_3;
  do {
    iVar2 = FUN_000250fc((int)&uStack_24 + 3,1);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    uVar1 = (uint)uStack_24 >> 0x18;
    piVar3 = *(int **)(param_1 + 4);
    while( true ) {
      if (piVar3 == (int *)(param_1 + 4)) {
        return uVar1;
      }
      iVar2 = memcmp(param_2,piVar3 + 3,6);
      if ((iVar2 == 0) && (*(byte *)((int)piVar3 + 0x12) == uVar1)) break;
      piVar3 = (int *)*piVar3;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 0xffffffff;
}
