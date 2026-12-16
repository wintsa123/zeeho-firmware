// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e05a、FUN_0002fa8e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f970
// 地址：0x2f970
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f970(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint local_18;
  int local_10;
  uint local_c;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else if (param_1[1] == 0) {
    uVar2 = FUN_0002e2f2(param_1,param_2);
  }
  else if (param_1[3] == 0) {
    if (*(int *)((param_1[1] + 0x3fffffff) * 4 + *param_1) == -1) {
      piVar1 = param_1;
      if (param_1[2] <= param_1[1]) {
        piVar1 = (int *)FUN_0002e05a(param_1,param_1[1] + 1);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    local_10 = 0;
    local_18 = param_2;
    while( true ) {
      if (local_10 < param_1[1]) {
        local_c = *(int *)(local_10 * 4 + *param_1) + local_18;
      }
      else {
        local_c = local_18;
      }
      *(uint *)(local_10 * 4 + *param_1) = local_c;
      if (local_18 <= local_c) break;
      local_18 = 1;
      local_10 = local_10 + 1;
    }
    if (param_1[1] <= local_10) {
      param_1[1] = param_1[1] + 1;
    }
    uVar2 = 1;
  }
  else {
    param_1[3] = 0;
    uVar2 = FUN_0002fa8e(param_1,param_2);
    if (param_1[1] != 0) {
      param_1[3] = (uint)(param_1[3] == 0);
    }
  }
  return uVar2;
}
