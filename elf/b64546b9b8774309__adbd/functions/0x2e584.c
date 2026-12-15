// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0002e584
// 地址：0x2e584
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e584(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    if (param_1 == (int *)0x0) {
      if (param_2 == (int *)0x0) {
        local_10 = 0;
      }
      else {
        local_10 = 1;
      }
    }
    else {
      local_10 = 0xffffffff;
    }
  }
  else if (param_1[3] == param_2[3]) {
    if (param_1[3] == 0) {
      local_10 = 1;
      local_14 = 0xffffffff;
    }
    else {
      local_10 = 0xffffffff;
      local_14 = 1;
    }
    if (param_1[1] <= param_2[1]) {
      if (param_1[1] < param_2[1]) {
        local_10 = local_14;
      }
      else {
        local_c = param_1[1];
        do {
          local_c = local_c + -1;
          if (local_c < 0) {
            return 0;
          }
          uVar1 = *(uint *)(local_c * 4 + *param_1);
          uVar2 = *(uint *)(local_c * 4 + *param_2);
          if (uVar2 < uVar1) {
            return local_10;
          }
        } while (uVar2 <= uVar1);
        local_10 = local_14;
      }
    }
  }
  else if (param_1[3] == 0) {
    local_10 = 1;
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}
