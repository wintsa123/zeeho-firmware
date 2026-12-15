// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ae4，使用字符串 "CTRL-EVENT-BSS-REMOVED %u %02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e0e0
// 地址：0x1e0e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e0e0(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0xac4) == 0) {
    FUN_00020ae4(param_1,3,"CTRL-EVENT-BSS-REMOVED %u %02x:%02x:%02x:%02x:%02x:%02x",param_3,
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  return;
}
