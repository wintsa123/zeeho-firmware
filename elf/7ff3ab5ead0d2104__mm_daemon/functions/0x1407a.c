// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012696、FUN_00013a28、FUN_000146d8、FUN_000148aa、FUN_000143c2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001407a
// 地址：0x1407a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_0001407a(int param_1)

{
  uint *puVar1;
  uint local_10;
  int local_c;

  FUN_00012696(*(undefined4 *)(param_1 + 0x68));
  puVar1 = (uint *)FUN_00013a28(*(undefined4 *)(param_1 + 0x68));
  for (local_10 = 0; local_10 < *puVar1; local_10 = local_10 + 1) {
    local_c = FUN_000146d8(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    if (local_c == 0) {
      local_c = FUN_000148aa(*(undefined4 *)(param_1 + 0x6c),puVar1[local_10 * 9 + 7]);
    }
    FUN_000143c2(local_c,puVar1[local_10 * 9 + 0xe]);
    FUN_0001442e(local_c,puVar1 + local_10 * 9 + 7);
  }
  return;
}
