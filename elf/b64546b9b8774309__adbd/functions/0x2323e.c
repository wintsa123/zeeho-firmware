// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x102、0xffffffff，返回处理结果。
// 名称：FUN_0002323e
// 地址：0x2323e
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002323e(int *param_1)

{
  bool bVar1;
  uint local_14;
  int local_10;

  bVar1 = false;
  local_14 = 0;
  if (param_1 == (int *)0x0) {
    local_14 = 0;
  }
  else {
    if (param_1[1] == 0x102) {
      bVar1 = true;
    }
    else if (param_1[1] != 2) {
      return 0xffffffff;
    }
    if (*param_1 < 5) {
      if (param_1[2] == 0) {
        local_14 = 0;
      }
      else {
        for (local_10 = 0; local_10 < *param_1; local_10 = local_10 + 1) {
          local_14 = local_14 << 8 | (uint)*(byte *)(local_10 + param_1[2]);
        }
        if (bVar1) {
          local_14 = -local_14;
        }
      }
    }
    else {
      local_14 = 0xffffffff;
    }
  }
  return local_14;
}
