// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5cc、CARRY4，读写参数对象字段。
// 名称：FUN_0009203e
// 地址：0x9203e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009203e(int param_1,uint param_2)

{
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar1;
  int extraout_r3;

  FUN_0008f5cc(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_2,0);
  FUN_0008f5cc(param_2 - extraout_r2,-(uint)(param_2 < extraout_r2) - extraout_r3);
  (**(code **)(param_1 + 0x28))
            (*(undefined4 *)(param_1 + 4),*(code **)(param_1 + 0x28),extraout_r2_00,0);
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 + extraout_r2_00;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar1,extraout_r2_00);
  return;
}
