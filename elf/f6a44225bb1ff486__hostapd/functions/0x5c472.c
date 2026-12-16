// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005b8e8、FUN_00033de6。
// 名称：FUN_0005c472
// 地址：0x5c472
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005c472(undefined4 param_1)

{
  undefined1 *puVar1;

  FUN_0005b8e8(param_1,0x6c);
  FUN_0005b8e8(param_1,8);
  FUN_0005b8e8(param_1,0x7f);
  FUN_0005b8e8(param_1,0xdd);
  FUN_0005b8e8(param_1,5);
  puVar1 = (undefined1 *)FUN_00033de6(param_1,3);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  FUN_0005b8e8(param_1,0x1a);
  FUN_0005b8e8(param_1,1);
  return;
}
