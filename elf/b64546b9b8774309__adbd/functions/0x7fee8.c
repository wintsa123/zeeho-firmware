// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040112、FUN_00040136、FUN_0007f92e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fee8
// 地址：0x7fee8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007fee8(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *local_138;
  undefined4 local_134;
  undefined1 auStack_130 [8];
  undefined4 local_128;
  undefined1 *local_108 [19];
  undefined1 auStack_bc [20];
  undefined4 local_a8;
  undefined1 *local_88 [26];
  int local_20;
  undefined1 **local_1c;
  int local_18;
  int local_14;

  if (param_2 == 1) {
    local_1c = local_88;
    local_88[0] = auStack_bc;
    local_a8 = param_3;
  }
  else {
    if (param_2 != 2) {
      return -1;
    }
    local_1c = local_108;
    local_108[0] = auStack_130;
    local_128 = param_3;
  }
  local_20 = param_2;
  local_18 = FUN_0003ff6c(param_1,&local_20);
  if ((-1 < local_18) && (param_4 != (int *)0x0)) {
    *param_4 = 1;
    local_138 = &local_20;
    local_14 = local_18;
    while( true ) {
      local_14 = local_14 + 1;
      iVar1 = FUN_00040112(param_1);
      if (iVar1 <= local_14) break;
      local_134 = FUN_00040136(param_1,local_14);
      iVar1 = FUN_0007f92e(&local_134,&local_138);
      if (iVar1 != 0) {
        return local_18;
      }
      *param_4 = *param_4 + 1;
    }
  }
  return local_18;
}
