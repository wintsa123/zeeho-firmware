// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6。
// 名称：FUN_0006dcee
// 地址：0x6dcee
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006dcee(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00033de6(param_1,1);
  *puVar1 = param_2;
  return;
}
