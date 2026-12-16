// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480，读写参数对象字段。
// 名称：FUN_0017498c
// 地址：0x17498c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017498c(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int extraout_r3;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  FUN_00173480(&local_28,param_2,4,param_3);
  *param_1 = (local_28 | *(uint *)(param_2 + 1)) -
             ((local_28 ^ *(uint *)(param_2 + 1)) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)(param_2 + extraout_r3 + 1);
  *(uint *)((int)param_1 + extraout_r3) =
       (local_24 | uVar1) - ((uVar1 ^ local_24) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)(param_2 + extraout_r3 * 2 + 1);
  *(uint *)((int)param_1 + extraout_r3 * 2) =
       (uVar1 | local_20) - ((uVar1 ^ local_20) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)(param_2 + extraout_r3 * 3 + 1);
  *(uint *)((int)param_1 + extraout_r3 * 3) =
       (uVar1 | local_1c) - ((uVar1 ^ local_1c) >> 1 & 0x7f7f7f7f);
  return;
}
