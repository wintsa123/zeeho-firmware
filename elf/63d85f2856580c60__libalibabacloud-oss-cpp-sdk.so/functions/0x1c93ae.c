// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c954a、FUN_001c9378、FUN_001cb640、FUN_001c9838，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001c93ae
// 地址：0x1c93ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c93ae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = FUN_001c6d74(param_2);
  local_18 = FUN_001c954a(param_2);
  while( true ) {
    while( true ) {
      if (local_14 == 0) {
        FUN_001c9378(auStack_28,local_18);
        FUN_001c9378(auStack_24,local_18);
        FUN_001cb640(param_1,auStack_28,auStack_24);
        return param_1;
      }
      uVar1 = FUN_001c9838(local_14);
      iVar2 = FUN_001c713e(param_2,uVar1,param_3);
      if (iVar2 == 0) break;
      local_14 = FUN_001c919c(local_14);
    }
    uVar1 = FUN_001c9838(local_14);
    iVar2 = FUN_001c713e(param_2,param_3,uVar1);
    if (iVar2 == 0) break;
    local_18 = local_14;
    local_14 = FUN_001c91b4(local_14);
  }
  local_1c = local_14;
  local_20 = local_18;
  local_18 = local_14;
  local_14 = FUN_001c91b4(local_14);
  local_1c = FUN_001c919c(local_1c);
  local_30 = FUN_001c9562(param_2,local_14,local_18,param_3);
  local_2c = FUN_001cb5e4(param_2,local_1c,local_20,param_3);
  FUN_001cb640(param_1,&local_30,&local_2c);
  return param_1;
}
