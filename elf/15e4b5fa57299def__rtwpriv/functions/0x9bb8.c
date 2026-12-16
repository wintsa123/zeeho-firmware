// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000094d8、FUN_0000931c、FUN_0000d1dc，操作全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_00009bb8
// 地址：0x9bb8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_434;
  undefined1 *local_430;
  undefined1 *local_42c;
  undefined1 *local_428;
  undefined1 local_424 [1023];
  undefined1 uStack_25;
  int local_24;

  local_428 = &uStack_25;
  local_424[0] = 0;
  local_24 = DAT_0003d7a8;
  local_434 = 0;
  local_430 = local_424;
  local_42c = local_424;
  FUN_000094d8(&local_434,param_3,param_4);
  FUN_0000931c(param_1,param_2,local_424);
  if (local_24 != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
