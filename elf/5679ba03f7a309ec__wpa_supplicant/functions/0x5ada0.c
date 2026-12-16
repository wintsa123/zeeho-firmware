// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a5de、FUN_0005a642、FUN_000204c8、FUN_000208cc，使用字符串 "P2P: * P2P Group ID %02x:%02x:%02x:%02x:%02x:…"，读写参数对象字段。
// 名称：FUN_0005ada0
// 地址：0x5ada0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005ada0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  FUN_0005a5d0(param_1,0xf);
  FUN_0005a5de(param_1,param_4 + 6U & 0xffff);
  FUN_0005a642(param_1,param_2,6);
  FUN_0005a642(param_1,param_3,param_4);
  FUN_000204c8(2,"P2P: * P2P Group ID %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5]);
  FUN_000208cc(2,"P2P: P2P Group ID SSID",param_3,param_4);
  return;
}
