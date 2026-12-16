// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s，使用字符串 "SUPP: %s(addr=%02x:%02x:%02x:%02x:%02x:%02x p…"。
// 名称：FUN_00047958
// 地址：0x47958
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00047958(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000204c8(2,"SUPP: %s(addr=%02x:%02x:%02x:%02x:%02x:%02x protection_type=%d key_type=%d)",
               "supp_mlme_setprotection",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
               param_2[5],param_3,param_4);
  return 0;
}
