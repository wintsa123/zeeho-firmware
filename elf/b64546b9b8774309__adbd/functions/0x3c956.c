// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002963a、FUN_0003d1ec、FUN_00053548、FUN_0002dd6e、FUN_000618f8，使用字符串 "rsa_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c956
// 地址：0x3c956
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003c956(int param_1)

{
  int iVar1;

  if ((param_1 != 0) &&
     (iVar1 = FUN_0002963a(param_1 + 0x38,0xffffffff,9,"rsa_lib.c",0xd6), iVar1 < 1)) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
      (**(code **)(*(int *)(param_1 + 8) + 0x20))(param_1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0003d1ec(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_00053548(6,param_1,param_1 + 0x30);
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
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000618f8(*(undefined4 *)(param_1 + 0x50));
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_000618f8(*(undefined4 *)(param_1 + 0x54));
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_00029d9e(*(undefined4 *)(param_1 + 0x4c));
    }
    FUN_0002a054(param_1);
  }
  return;
}
