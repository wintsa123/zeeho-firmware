// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002353c，操作全局量 DAT_000592e4，返回处理结果。
// 名称：FUN_00018e3c
// 地址：0x18e3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_0002353c(param_1,DAT_000592e4,param_3,&DAT_000592e4,param_4);
  return *puVar1;
}
