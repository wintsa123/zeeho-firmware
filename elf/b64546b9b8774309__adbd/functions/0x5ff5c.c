// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030922，操作全局量 LAB_000602e0、LAB_000602b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ff5c
// 地址：0x5ff5c
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0005ff5c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  int local_14;
  int local_10;
  uint local_c;

  local_c = FUN_00030922(param_1,param_2,param_3,param_4);
  if (param_5 == 0) {
    return local_c;
  }
  local_24 = (uint *)(param_4 * 4 + param_1);
  local_28 = (uint *)(param_4 * 4 + param_2);
  local_2c = (uint *)(param_4 * 4 + param_3);
  if (-1 < param_5) {
    local_14 = param_5;
    while (param_5 = local_14, local_c != 0) {
      uVar1 = *local_28 + local_c;
      local_c = (uint)(uVar1 < local_c);
      *local_24 = uVar1;
      param_5 = local_14 + -1;
      if (param_5 < 1) break;
      uVar1 = local_28[1] + local_c;
      local_c = (uint)(uVar1 < local_c);
      local_24[1] = uVar1;
      param_5 = local_14 + -2;
      if (param_5 < 1) break;
      uVar1 = local_28[2] + local_c;
      local_c = (uint)(uVar1 < local_c);
      local_24[2] = uVar1;
      param_5 = local_14 + -3;
      if (param_5 < 1) break;
      uVar1 = local_28[3] + local_c;
      local_c = (uint)(uVar1 < local_c);
      local_24[3] = uVar1;
      param_5 = local_14 + -4;
      if (param_5 < 1) break;
      local_28 = local_28 + 4;
      local_24 = local_24 + 4;
      local_14 = param_5;
    }
    if ((param_5 < 1) || (local_14 <= param_5)) goto LAB_000602e0;
    local_14 = local_14 - param_5;
    if (local_14 == 3) {
LAB_000602b8:
      local_24[3] = local_28[3];
      param_5 = param_5 + -1;
    }
    else if (local_14 < 4) {
      if (local_14 == 1) {
        local_24[1] = local_28[1];
        param_5 = param_5 + -1;
        if (0 < param_5) goto LAB_000602a2;
      }
      else if (local_14 == 2) {
LAB_000602a2:
        local_24[2] = local_28[2];
        param_5 = param_5 + -1;
        if (0 < param_5) goto LAB_000602b8;
      }
    }
    local_28 = local_28 + 4;
    local_24 = local_24 + 4;
LAB_000602e0:
    if (param_5 < 1) {
      return local_c;
    }
    while( true ) {
      *local_24 = *local_28;
      if (param_5 + -1 < 1) {
        return local_c;
      }
      local_24[1] = local_28[1];
      if (param_5 + -2 < 1) {
        return local_c;
      }
      local_24[2] = local_28[2];
      if (param_5 + -3 < 1) {
        return local_c;
      }
      local_24[3] = local_28[3];
      param_5 = param_5 + -4;
      if (param_5 < 1) break;
      local_28 = local_28 + 4;
      local_24 = local_24 + 4;
    }
    return local_c;
  }
  local_10 = param_5;
  while (param_5 = local_10, local_c != 0) {
    uVar1 = *local_2c + local_c;
    local_c = (uint)(uVar1 < local_c);
    *local_24 = uVar1;
    param_5 = local_10 + 1;
    if (-1 < param_5) break;
    uVar1 = local_2c[1] + local_c;
    local_c = (uint)(uVar1 < local_c);
    local_24[1] = uVar1;
    param_5 = local_10 + 2;
    if (-1 < param_5) break;
    uVar1 = local_2c[2] + local_c;
    local_c = (uint)(uVar1 < local_c);
    local_24[2] = uVar1;
    param_5 = local_10 + 3;
    if (-1 < param_5) break;
    uVar1 = local_2c[3] + local_c;
    local_c = (uint)(uVar1 < local_c);
    local_24[3] = uVar1;
    param_5 = local_10 + 4;
    if (-1 < param_5) break;
    local_2c = local_2c + 4;
    local_24 = local_24 + 4;
    local_10 = param_5;
  }
  if ((-1 < param_5) || (param_5 <= local_10)) goto LAB_0006010a;
  local_10 = param_5 - local_10;
  if (local_10 == 3) {
LAB_000600e2:
    local_24[3] = local_2c[3];
    param_5 = param_5 + 1;
  }
  else if (local_10 < 4) {
    if (local_10 == 1) {
      local_24[1] = local_2c[1];
      param_5 = param_5 + 1;
      if (param_5 < 0) goto LAB_000600cc;
    }
    else if (local_10 == 2) {
LAB_000600cc:
      local_24[2] = local_2c[2];
      param_5 = param_5 + 1;
      if (param_5 < 0) goto LAB_000600e2;
    }
  }
  local_2c = local_2c + 4;
  local_24 = local_24 + 4;
LAB_0006010a:
  if (param_5 < 0) {
    while (((*local_24 = *local_2c, param_5 + 1 < 0 && (local_24[1] = local_2c[1], param_5 + 2 < 0))
           && (local_24[2] = local_2c[2], param_5 + 3 < 0))) {
      local_24[3] = local_2c[3];
      param_5 = param_5 + 4;
      if (-1 < param_5) {
        return local_c;
      }
      local_2c = local_2c + 4;
      local_24 = local_24 + 4;
    }
  }
  return local_c;
}
