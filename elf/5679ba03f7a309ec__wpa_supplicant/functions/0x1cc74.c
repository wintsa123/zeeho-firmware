// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b122e、FUN_000208a8、PSK，使用字符串 "PSK (from passphrase)"，读写参数对象字段。
// 名称：FUN_0001cc74
// 地址：0x1cc74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001cc74(int param_1)

{
  FUN_000b122e(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),0x1000,param_1 + 0x46,0x20);
  FUN_000208a8(1,"PSK (from passphrase)",param_1 + 0x46,0x20);
  *(undefined4 *)(param_1 + 0x68) = 1;
  return;
}
