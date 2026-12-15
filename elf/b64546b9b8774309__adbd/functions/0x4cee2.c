// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045482、FUN_0007e450、FUN_00040112、FUN_00040136、FUN_0004cfc2，操作全局量 LAB_0004cf78，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004cee2
// 地址：0x4cee2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004cee2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;

  local_10 = FUN_00045482(param_1);
  iVar1 = FUN_0007e450(local_10);
  if (iVar1 < 1) {
LAB_0004cf78:
    local_c = 0;
    while (iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x48)), local_c < iVar1) {
      local_1c = FUN_00040136(*(undefined4 *)(param_1 + 0x48),local_c);
      iVar1 = FUN_0004cfc2(local_1c,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_c = local_c + 1;
      local_14 = 0;
    }
    local_14 = 0;
  }
  else {
    local_24 = 4;
    local_20 = local_10;
    local_14 = FUN_0004cfc2(&local_24,param_2);
    if (local_14 == 0) {
      local_24 = 1;
      local_c = -1;
      local_14 = 0;
      do {
        local_c = FUN_0007e476(local_10,0x30,local_c);
        if (local_c == -1) goto LAB_0004cf78;
        local_18 = FUN_0007e51e(local_10,local_c);
        local_20 = FUN_0007eadc(local_18);
        if (*(int *)(local_20 + 4) != 0x16) {
          return 0x35;
        }
        local_14 = FUN_0004cfc2(&local_24,param_2);
      } while (local_14 == 0);
    }
  }
  return local_14;
}
