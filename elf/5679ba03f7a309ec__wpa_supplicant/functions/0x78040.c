// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00077bbc、FUN_00020f7a，使用字符串 "WPS: * Selected Registrar"。
// 名称：FUN_00078040
// 地址：0x78040
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078040(undefined4 param_1)

{
  undefined1 *puVar1;

  FUN_000204c8(2,"WPS:  * Selected Registrar");
  FUN_00077bbc(param_1,0x1041);
  FUN_00077bbc(param_1,1);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,1);
  *puVar1 = 1;
  return;
}
