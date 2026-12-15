// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000314d6、FUN_00032538，读写参数对象字段。
// 名称：FUN_00031f84
// 地址：0x31f84
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00031f84(int param_1)

{
  FUN_000314d6();
  FUN_00032538(0x31725,param_1,0);
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfe;
  FUN_00032538(0x31749,param_1,0);
  *(byte *)(param_1 + 0x903) = *(byte *)(param_1 + 0x903) & 0xfd;
  return;
}
