// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022cd0，根据条件分支处理。
// 名称：FUN_00020ad8
// 地址：0x20ad8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020ad8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  puVar1 = (undefined4 *)0x0;
  if (param_5 != (undefined4 *)0x0) {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    puVar1 = &local_30;
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  if (param_6 != (undefined4 *)0x0) {
    local_28 = *param_6;
    local_20 = &local_28;
  }
  local_1c = 8;
  FUN_00022cd0(param_1,param_2,param_3,param_4,puVar1,&local_20);
  return;
}
