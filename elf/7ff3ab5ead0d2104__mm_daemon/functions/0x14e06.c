// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015042、FUN_00014ea8、FUN_00014d9c、FUN_00014db4、FUN_00014ed2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00014e06
// 地址：0x14e06
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014e06(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  undefined4 local_14 [2];

  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != 0) {
    uVar2 = FUN_00015042(local_20);
    cVar1 = FUN_00014ea8(param_1,uVar2,param_4);
    if (cVar1 == '\x01') {
      local_20 = FUN_00014d9c(local_20);
    }
    else {
      local_24 = local_20;
      local_20 = FUN_00014db4(local_20);
    }
  }
  FUN_00014ed2(local_14,local_24);
  return local_14[0];
}
