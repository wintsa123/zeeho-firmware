// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a。
// 名称：FUN_000c0880
// 地址：0xc0880
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0880(undefined4 param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  *puVar1 = param_2;
  puVar1[1] = 0;
  return;
}
