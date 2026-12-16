// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976dc、FUN_00040112、FUN_00040136，操作全局量 LAB_000abc24，根据条件分支处理，包含循环遍历。
// 名称：FUN_000abaea
// 地址：0xabaea
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000abaea(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_18;
  int local_14;

  if ((*(int *)(*param_1 + 4) != 0) && (iVar1 = (**(code **)(*param_1 + 4))(param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  if ((param_1[5] & 0x100U) != 0) {
    FUN_000976dc(0xaba99,param_1);
  }
  for (local_14 = 0; iVar1 = FUN_00040112(param_1[1]), local_14 < iVar1; local_14 = local_14 + 1) {
    if (*(int *)(*param_1 + 8) != 0) {
      pcVar3 = *(code **)(*param_1 + 8);
      uVar2 = FUN_00040136(param_1[1],local_14);
      iVar1 = (*pcVar3)(param_1,uVar2);
      if (iVar1 == 0) {
        local_18 = 0xffffffff;
        goto LAB_000abc24;
      }
    }
  }
  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    if (iVar1 == -1) {
      local_18 = 0xfffffffe;
      goto LAB_000abc24;
    }
    if (iVar1 == 0) {
      local_18 = 0xffffffff;
      goto LAB_000abc24;
    }
  }
  local_14 = 0;
  while( true ) {
    local_18 = 0;
    iVar1 = FUN_00040112(param_1[1]);
    if (iVar1 <= local_14) break;
    if (*(int *)(*param_1 + 0x10) != 0) {
      pcVar3 = *(code **)(*param_1 + 0x10);
      uVar2 = FUN_00040136(param_1[1],local_14);
      iVar1 = (*pcVar3)(param_1,uVar2);
      if (iVar1 == -1) {
        local_18 = 0xfffffffe;
        break;
      }
      if (iVar1 == 0) {
        local_18 = 0xffffffff;
        break;
      }
    }
    local_14 = local_14 + 1;
  }
LAB_000abc24:
  if ((*(int *)(*param_1 + 0x14) != 0) &&
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1), iVar1 == 0)) {
    local_18 = 0xffffffff;
  }
  return local_18;
}
