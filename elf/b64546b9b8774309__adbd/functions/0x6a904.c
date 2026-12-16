// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_0003d1ec、FUN_00053548、FUN_0002dd6e、FUN_0002a054，使用字符串 "dsa_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a904
// 地址：0x6a904
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006a904(int param_1)

{
  int iVar1;

  if ((param_1 != 0) &&
     (iVar1 = FUN_0002963a(param_1 + 0x30,0xffffffff,8,"dsa_lib.c",0xbc), iVar1 < 1)) {
    if (*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) != 0) {
      (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))(param_1);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0003d1ec(*(undefined4 *)(param_1 + 0x40));
    }
    FUN_00053548(7,param_1,param_1 + 0x34);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x24));
    }
    FUN_0002a054(param_1);
  }
  return;
}
