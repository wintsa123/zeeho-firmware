// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fef0、FUN_00040020、FUN_0003fffc、FUN_0003ffb8、FUN_000402b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030a74
// 地址：0x30a74
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00030a74(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_14 [2];

  uVar3 = 0;
  local_14[0] = 0;
  FUN_0003fef0(local_14,param_2,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10),
               *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x14));
  FUN_00040020(local_14[0],**(int **)(param_1 + 0x20) + 0x50);
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      local_14[0] = FUN_0003fffc();
      if (local_14[0] == 0) {
        return 0xfffffff4;
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      FUN_00040020(local_14[0],*(int *)(*(int *)(param_1 + 0x10) + iVar1) + 0x54);
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  uVar2 = FUN_0003ffb8();
  FUN_000402b8(param_1,uVar2);
  uVar2 = FUN_0003fff4();
  FUN_00040220(param_1,uVar2);
  return 0;
}
