// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理。
// 名称：FUN_000a3b30
// 地址：0xa3b30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3b30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = puVar1 + 2;
    puVar1[3] = puVar1 + 2;
  }
  return;
}
