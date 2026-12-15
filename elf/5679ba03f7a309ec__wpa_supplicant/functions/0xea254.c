// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、mismatch、FUN_000e21c0，使用字符串 "nl80211: Clear possible state mismatch (%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ea254
// 地址：0xea254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ea254(int param_1,undefined1 *param_2)

{
  if ((*(uint *)(param_1 + 0x90) & 0x20) != 0) {
    FUN_000204c8(2,"nl80211: Clear possible state mismatch (%02x:%02x:%02x:%02x:%02x:%02x)",*param_2
                 ,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    FUN_000e21c0(param_1,param_2,0x27,2,1,*(undefined4 *)(param_1 + 0x31c));
  }
  return;
}
