// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b5e、FUN_00014dee、FUN_00015042、FUN_00014ea8、FUN_00014d9c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00014f38
// 地址：0x14f38
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014f38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_11;

  local_20 = FUN_00014b5e(param_2);
  local_24 = FUN_00014dee(param_2);
  local_11 = '\x01';
  while (local_20 != 0) {
    local_24 = local_20;
    uVar1 = FUN_00015042(local_20);
    local_11 = FUN_00014ea8(param_2,param_3,uVar1);
    if (local_11 == '\0') {
      local_20 = FUN_00014d9c(local_20);
    }
    else {
      local_20 = FUN_00014db4(local_20);
    }
  }
  FUN_00014ed2(&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = FUN_00014c2c(param_2);
    iVar2 = FUN_00014e68(&local_28,&local_1c);
    if (iVar2 != 0) {
      FUN_000151f6(param_1,&local_20,&local_24);
      return param_1;
    }
    FUN_00015228(&local_28);
  }
  uVar1 = FUN_00014e90(local_28);
  iVar2 = FUN_00014ea8(param_2,uVar1,param_3);
  if (iVar2 == 0) {
    local_18 = 0;
    FUN_0001524a(param_1,&local_28,&local_18);
  }
  else {
    FUN_000151f6(param_1,&local_20,&local_24);
  }
  return param_1;
}
