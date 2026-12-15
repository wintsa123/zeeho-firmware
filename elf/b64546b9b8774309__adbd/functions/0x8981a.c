// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008981a
// 地址：0x8981a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008981a(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int local_18;
  int *local_14;
  int local_10;
  uint local_c;

  piVar1 = param_1;
  if (param_1[2] < param_2) {
    piVar1 = (int *)FUN_0002e05a(param_1,param_2);
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    local_10 = param_4;
    for (local_c = 0; local_c < (uint)(param_2 << 2); local_c = local_c + 1) {
      *(undefined1 *)(local_c + *param_1) = *(undefined1 *)(param_3 + local_10);
      local_10 = param_5 + local_10;
    }
    param_1[1] = param_2;
    local_18 = param_1[1];
    if (0 < local_18) {
      local_14 = (int *)((local_18 + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_18 && (*local_14 == 0))) {
        local_18 = local_18 + -1;
        local_14 = local_14 + -1;
      }
      param_1[1] = local_18;
    }
    uVar2 = 1;
  }
  return uVar2;
}
