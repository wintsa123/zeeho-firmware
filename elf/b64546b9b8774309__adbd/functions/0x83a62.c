// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0007e6b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00083a62
// 地址：0x83a62
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083a62(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  int local_c;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    for (local_c = 0; iVar1 = FUN_00040112(param_2), local_c < iVar1; local_c = local_c + 1) {
      iVar1 = FUN_00040136(param_2,local_c);
      local_18 = *(char **)(iVar1 + 4);
      for (local_14 = local_18; *local_14 != '\0'; local_14 = local_14 + 1) {
        if (((*local_14 == ':') || (*local_14 == ',')) || (*local_14 == '.')) {
          if (local_14[1] != '\0') {
            local_18 = local_14 + 1;
          }
          break;
        }
      }
      if (*local_18 == '+') {
        local_10 = 0xffffffff;
        local_18 = local_18 + 1;
      }
      else {
        local_10 = 0;
      }
      iVar1 = FUN_0007e6b0(param_1,local_18,param_3,*(undefined4 *)(iVar1 + 8),0xffffffff,0xffffffff
                           ,local_10);
      if (iVar1 == 0) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
