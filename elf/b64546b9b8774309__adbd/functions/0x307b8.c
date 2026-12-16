// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dcb6、FUN_000acb88，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000307b8
// 地址：0x307b8
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000307b8(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_10 = 0;
  local_1c = 2;
  if (param_3 == 0) {
    local_c = 0xffffffff;
  }
  else {
    iVar1 = FUN_0002dcb6(param_3);
    uVar2 = 0x20 - iVar1;
    local_34 = param_1;
    if (param_3 <= param_1) {
      local_34 = param_1 - param_3;
    }
    local_3c = param_3;
    local_38 = param_2;
    if (uVar2 != 0) {
      local_3c = param_3 << (uVar2 & 0xff);
      local_34 = param_2 >> (0x20 - uVar2 & 0xff) | local_34 << (uVar2 & 0xff);
      local_38 = param_2 << (uVar2 & 0xff);
    }
    uVar2 = local_3c >> 0x10;
    while( true ) {
      if (uVar2 == local_34 >> 0x10) {
        local_c = 0xffff;
      }
      else {
        local_c = FUN_000acb88(local_34,uVar2);
      }
      local_18 = local_c * (local_3c & 0xffff);
      for (local_14 = uVar2 * local_c;
          ((local_34 - local_14 & 0xffff0000) == 0 &&
          ((local_38 >> 0x10 | (local_34 - local_14) * 0x10000) < local_18));
          local_14 = local_14 - uVar2) {
        local_c = local_c - 1;
        local_18 = local_18 - (local_3c & 0xffff);
      }
      local_14 = (local_18 >> 0x10) + local_14;
      if (local_38 < local_18 * 0x10000) {
        local_14 = local_14 + 1;
      }
      if (local_34 < local_14) {
        local_34 = local_3c + local_34;
        local_c = local_c - 1;
      }
      local_1c = local_1c + -1;
      if (local_1c == 0) break;
      local_10 = local_c << 0x10;
      local_34 = local_38 + local_18 * -0x10000 >> 0x10 | (local_34 - local_14) * 0x10000;
      local_38 = local_38 << 0x10;
    }
    local_c = local_c | local_10;
  }
  return local_c;
}
