// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xd7870f42、0xc96c5795。
// 名称：FUN_00224748
// 地址：0x224748
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00224748(int param_1)

{
  uint *puVar1;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint local_c;

  for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
    local_18 = local_c;
    uStack_14 = 0;
    for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
      if ((local_18 & 1) == 0) {
        local_18 = local_18 >> 1 | uStack_14 << 0x1f;
        uStack_14 = uStack_14 >> 1;
      }
      else {
        local_18 = (local_18 >> 1 | uStack_14 << 0x1f) ^ 0xd7870f42;
        uStack_14 = uStack_14 >> 1 ^ 0xc96c5795;
      }
    }
    puVar1 = (uint *)(param_1 + local_c * 8);
    *puVar1 = local_18;
    puVar1[1] = uStack_14;
  }
  for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
    puVar1 = (uint *)(local_c * 8 + param_1);
    local_18 = *puVar1;
    uStack_14 = puVar1[1];
    for (local_10 = 1; local_10 < 8; local_10 = local_10 + 1) {
      puVar1 = (uint *)((local_18 & 0xff) * 8 + param_1);
      local_18 = (local_18 >> 8 | uStack_14 << 0x18) ^ *puVar1;
      uStack_14 = uStack_14 >> 8 ^ puVar1[1];
      puVar1 = (uint *)(param_1 + local_10 * 0x800 + local_c * 8);
      *puVar1 = local_18;
      puVar1[1] = uStack_14;
    }
  }
  return;
}
