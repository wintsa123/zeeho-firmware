// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040844、FUN_0002a054、FUN_000acb88、FUN_0004073c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00040464
// 地址：0x40464
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040464(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 *local_18;
  int *local_14;

  *(undefined4 *)(param_1 + 0x5c) = 0;
  local_14 = (int *)FUN_00040844(param_1,param_2,auStack_20);
  if (*local_14 == 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    local_1c = 0;
  }
  else {
    local_18 = (undefined4 *)*local_14;
    *local_14 = local_18[1];
    local_1c = *local_18;
    FUN_0002a054(local_18);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    if ((0x10 < *(uint *)(param_1 + 0xc)) &&
       (uVar2 = *(uint *)(param_1 + 0x20),
       uVar1 = FUN_000acb88(*(int *)(param_1 + 0x24) << 8,*(undefined4 *)(param_1 + 0xc)),
       uVar1 <= uVar2)) {
      FUN_0004073c(param_1);
    }
  }
  return local_1c;
}
