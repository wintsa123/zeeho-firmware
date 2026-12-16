// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9838、FUN_001c713e、FUN_001c919c、FUN_001c91b4、FUN_001c9378，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001c9562
// 地址：0x1c9562
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c9562(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  undefined4 local_14 [2];

  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != 0) {
    uVar2 = FUN_001c9838(local_20);
    cVar1 = FUN_001c713e(param_1,uVar2,param_4);
    if (cVar1 == '\x01') {
      local_20 = FUN_001c919c(local_20);
    }
    else {
      local_24 = local_20;
      local_20 = FUN_001c91b4(local_20);
    }
  }
  FUN_001c9378(local_14,local_24);
  return local_14[0];
}
