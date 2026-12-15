// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c7c1c、FUN_0002d0bc、FUN_00035f34、FUN_000ca830、FUN_000c6bec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b768
// 地址：0x3b768
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b768(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  undefined4 *puVar3;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if ((*(int *)(param_1 + 0xf88) != 0) || (*(int *)(param_1 + 0xfc8) != 0)) {
    FUN_000c7c1c(param_1);
  }
  FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
  *(undefined4 *)(param_1 + 0xf88) = 0;
  uVar1 = FUN_00035f34(*(undefined4 *)(param_1 + 0xfc8));
  *(undefined4 *)(param_1 + 0xfc8) = 0;
  if ((*(int *)(param_1 + 0xfb4) == 0) || ((int)*(uint *)(param_1 + 0xfb8) < 0)) {
    return uVar1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xd10);
  puVar3 = (undefined4 *)puVar2[1];
  while( true ) {
    if (puVar3 == puVar2 + 1) {
      return 0xffffffff;
    }
    if ((uint)*(byte *)((int)puVar3 + 0x12) == (*(uint *)(param_1 + 0xfb8) & 0xff)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar2[4] == 0) {
    FUN_000ca830(*puVar2,puVar3,(uint)*(byte *)((int)puVar3 + 0x12),0,param_4,unaff_r4,unaff_r5,
                 unaff_lr);
  }
  FUN_000c6bec(puVar2,puVar3,5);
  return 0;
}
