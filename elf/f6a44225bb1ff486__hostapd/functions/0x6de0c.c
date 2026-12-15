// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000338a0，使用字符串 "EAP: EAP entering state TIMEOUT_FAILURE2"，读写参数对象字段。
// 名称：FUN_0006de0c
// 地址：0x6de0c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006de0c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state TIMEOUT_FAILURE2");
  *param_1 = 0x1a;
  *(undefined1 *)(param_1 + 10) = 1;
  FUN_000338a0(*(undefined4 *)(param_1[0x39] + 4),3,
               "CTRL-EVENT-EAP-TIMEOUT-FAILURE2 %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((int)param_1 + 0x181),*(undefined1 *)((int)param_1 + 0x182),
               *(undefined1 *)((int)param_1 + 0x183),*(undefined1 *)(param_1 + 0x61),
               *(undefined1 *)((int)param_1 + 0x185),*(undefined1 *)((int)param_1 + 0x186));
  return;
}
