// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003796c、FUN_00037954、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00033724
// 地址：0x33724
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00033724(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xf4) == 0) {
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0x18);
    uVar1 = FUN_0003796c();
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0x14);
    uVar2 = FUN_00037954();
    *(uint *)(param_1 + 0xec) = (uVar2 & 0x7ff) >> 3;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x28);
    uVar1 = *(undefined4 *)(param_2 + 0x2c);
    *(int *)(param_1 + 0x128) = param_2 + 0x34;
    *(int *)(param_1 + 300) = param_2 + 0x3c;
    *(undefined4 *)(param_1 + 0x13c) = uVar1;
    uVar1 = 0;
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","updateHwConfig",0xb7
                 ,"bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  return uVar1;
}
