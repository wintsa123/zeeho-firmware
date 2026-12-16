// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002320c、FUN_000231c2、FUN_00024d40、FUN_00023194、FUN_00024e18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000250ec
// 地址：0x250ec
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000250ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x1c4) << 0xb < 0) && (*(code **)(param_1 + 0x1b0) != (code *)0x0)) {
      (**(code **)(param_1 + 0x1b0))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0x10 < 0) {
      FUN_0002320c(param_2,*(int *)(param_1 + 0x26c) + 1,
                   ((*(uint *)(param_1 + 0x1c0) ^ 0x80) & 0xff) >> 7);
    }
    if (*(int *)(param_1 + 0x1c4) << 0xf < 0) {
      FUN_000231c2(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0x1d < 0) {
      FUN_00024d40(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined1 *)(param_1 + 0x2a0));
    }
    if (*(int *)(param_1 + 0x1c4) << 0x1b < 0) {
      FUN_00023194(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0x1c < 0) {
      FUN_00024e18(param_2,*(int *)(param_1 + 0x26c) + 1,param_1 + 0x2f5);
    }
    if (*(int *)(param_1 + 0x1c4) << 0xe < 0) {
      FUN_00024f88(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    if (*(int *)(param_1 + 0x1c4) << 0xc < 0) {
      FUN_0002506c(param_2,*(int *)(param_1 + 0x26c) + 1);
    }
    iVar1 = *(int *)(param_1 + 0x1c4) << 0x1f;
    if (iVar1 < 0) {
      FUN_00023374(param_2,*(int *)(param_1 + 0x26c) + 1);
      iVar1 = extraout_r2;
    }
    if (*(int *)(param_1 + 0x1c4) << 0x1a < 0) {
      FUN_00023130(param_2,*(int *)(param_1 + 0x26c) + 1,iVar1,param_4);
      return;
    }
  }
  return;
}
