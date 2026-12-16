// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000488a0、FUN_00053d14、free、FUN_000257a0、FUN_0004c014，操作全局量 LAB_000497a8_1、LAB_0004893c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004dbb0
// 地址：0x4dbb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004dbb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1[0x6a] != 0) && (param_1[0x4a] != 0)) {
    FUN_000488a0(param_1,0,param_3,param_1[0x4a],param_4);
  }
  if (param_1[0x2b2] != 0) {
    FUN_00053d14(*(undefined4 *)(*param_1 + 0x60),param_1[0x2b2] + 0xac);
  }
  free((void *)param_1[0x2b2]);
  param_1[0x2b2] = 0;
  FUN_000257a0(&LAB_000497a8_1,param_1,0);
  FUN_000257a0(0x4944d,param_1,0);
  FUN_000257a0(0x51de5,param_1,0);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  *(undefined4 *)(iVar1 + 0x9c) = 0;
  FUN_000257a0(&LAB_0004893c_1,param_1,0);
  FUN_000257a0(&LAB_0004b1a0_1,param_1,0);
  FUN_0004c014(param_1);
  FUN_000257a0(0x4978d,param_1,0);
  FUN_000257a0(&LAB_0004f49c_1,param_1,0);
  FUN_0004b260(param_1 + 799);
  if (param_1[800] != 0) {
    free(*(void **)(param_1[800] + 0x18));
    FUN_000cac20(param_1[800]);
    param_1[800] = 0;
  }
  FUN_000257a0(&LAB_0004b34c_1,param_1,0);
  FUN_00020f40(param_1[0x322]);
  param_1[0x322] = 0;
  free((void *)param_1[0x32b]);
  param_1[0x32b] = 0;
  param_1[0x32c] = 0;
  return;
}
