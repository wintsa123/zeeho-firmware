// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、FUN_00020a34，使用字符串 "SUCCESS"，根据条件分支处理。
// 名称：FUN_00039098
// 地址：0x39098
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039098(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  char *pcVar1;
  int in_stack_0000000c;

  if (in_stack_0000000c == 0) {
    pcVar1 = "SUCCESS";
  }
  else {
    pcVar1 = "no-ACK";
    if (in_stack_0000000c != 1) {
      pcVar1 = "FAILED";
    }
  }
  FUN_000204c8(2,
               "DPP: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s (DPP Peer Discovery Request)"
               ,param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],pcVar1);
  FUN_00020a34(param_1,3,"DPP-TX-STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u result=%s",
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,pcVar1);
  return;
}
