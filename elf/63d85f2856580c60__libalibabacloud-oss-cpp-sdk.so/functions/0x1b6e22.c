// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b6e22
// 地址：0x1b6e22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b6e22(int param_1)

{
  byte local_d;
  byte *local_c;

  local_c = *(byte **)(param_1 + 0x70);
  local_d = 0x30;
  while ((0x2f < local_d && (local_d < 0x3a))) {
    *(byte **)(param_1 + 0x70) = local_c;
    if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
      local_d = *local_c;
      local_c = local_c + 1;
    }
    else {
      local_d = 0;
    }
  }
  if (local_d == 0x2e) {
    *(byte **)(param_1 + 0x70) = local_c;
    if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
      local_d = *local_c;
      local_c = local_c + 1;
    }
    else {
      local_d = 0;
    }
    while ((0x2f < local_d && (local_d < 0x3a))) {
      *(byte **)(param_1 + 0x70) = local_c;
      if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
        local_d = *local_c;
        local_c = local_c + 1;
      }
      else {
        local_d = 0;
      }
    }
  }
  if ((local_d == 0x65) || (local_d == 0x45)) {
    *(byte **)(param_1 + 0x70) = local_c;
    if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
      local_d = *local_c;
      local_c = local_c + 1;
    }
    else {
      local_d = 0;
    }
    if ((local_d == 0x2b) || (local_d == 0x2d)) {
      *(byte **)(param_1 + 0x70) = local_c;
      if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
        local_d = *local_c;
        local_c = local_c + 1;
      }
      else {
        local_d = 0;
      }
    }
    while ((0x2f < local_d && (local_d < 0x3a))) {
      *(byte **)(param_1 + 0x70) = local_c;
      if (*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x6c)) {
        local_d = *local_c;
        local_c = local_c + 1;
      }
      else {
        local_d = 0;
      }
    }
  }
  return;
}
