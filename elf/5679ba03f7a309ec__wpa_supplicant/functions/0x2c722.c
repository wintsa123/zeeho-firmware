// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bc0c、FUN_00020f7a。
// 名称：FUN_0002c722
// 地址：0x2c722
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002c722(undefined4 param_1)

{
  undefined1 *puVar1;

  FUN_0002bc0c(param_1,0x6c);
  FUN_0002bc0c(param_1,8);
  FUN_0002bc0c(param_1,0x7f);
  FUN_0002bc0c(param_1,0xdd);
  FUN_0002bc0c(param_1,5);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,3);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  FUN_0002bc0c(param_1,0x1a);
  FUN_0002bc0c(param_1,1);
  return;
}
