// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a。
// 名称：FUN_00063f82
// 地址：0x63f82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063f82(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = param_2;
  return;
}
