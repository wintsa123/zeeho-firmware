// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6。
// 名称：FUN_00068576
// 地址：0x68576
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00068576(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00033de6(param_1,2);
  *puVar1 = (char)param_2;
  puVar1[1] = (char)((uint)param_2 >> 8);
  return;
}
