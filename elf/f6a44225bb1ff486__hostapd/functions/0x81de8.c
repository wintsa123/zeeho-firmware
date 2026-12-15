// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6。
// 名称：FUN_00081de8
// 地址：0x81de8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081de8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00033de6(param_1,3,param_3,param_4,param_4);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  return;
}
