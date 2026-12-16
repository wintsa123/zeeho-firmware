// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_00034ac0、FUN_0003b8d0、FUN_00034fb0、FUN_000c7c1c，操作全局量 LAB_000391e4_1、LAB_00039ee4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cc9c
// 地址：0x3cc9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003cc9c(int param_1)

{
  if (*(int *)(param_1 + 0xf84) == 0) {
    return;
  }
  FUN_000257a0(0x39c71,param_1,0);
  FUN_000257a0(0x3af3d,param_1,0);
  FUN_000257a0(&LAB_000391e4_1,param_1,0);
  FUN_000257a0(&LAB_00039ee4_1,param_1,0);
  FUN_000257a0(0x39115,param_1,0);
  FUN_000257a0(&LAB_000391ac_1,param_1,0);
  FUN_000257a0(&LAB_0003b0e4_1,param_1,0);
  FUN_000257a0(&LAB_0003a588_1,param_1,0);
  FUN_000257a0(&LAB_0003a994_1,param_1,0);
  FUN_000257a0(0x3aae1,param_1,0);
  FUN_00034ac0(*(undefined4 *)(param_1 + 0x102c));
  *(undefined4 *)(param_1 + 0x102c) = 0;
  FUN_0003b8d0(param_1);
  FUN_00034fb0(*(undefined4 *)(param_1 + 0x105c));
  *(undefined4 *)(param_1 + 0x105c) = 0;
  FUN_000c7c1c(param_1);
  FUN_0003a934(param_1);
  FUN_0003b768(param_1);
  FUN_0003b708(param_1,0x10bf5a);
  *(undefined4 *)(param_1 + 0xfbc) = 0;
  *(undefined2 *)(param_1 + 0xfc0) = 0;
  free(*(void **)(param_1 + 0xfdc));
  *(undefined4 *)(param_1 + 0xfdc) = 0;
  FUN_00030108(*(undefined4 *)(param_1 + 0xf84));
  return;
}
