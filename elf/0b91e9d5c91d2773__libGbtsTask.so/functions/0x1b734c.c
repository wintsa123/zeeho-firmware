// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 dm_hci_ulp_set_scan_parameters_req、dm_hci_ulp_clear_white_list_req、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 LAB_001b8050_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b734c
// 地址：0x1b734c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b734c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  if (*(short *)(param_3 + 0xe) == 0) {
    dm_hci_ulp_set_scan_parameters_req
              (*(undefined1 *)(param_3 + 7),*(undefined2 *)(param_3 + 8),
               *(undefined2 *)(param_3 + 10),0,*(undefined1 *)(param_3 + 0xc),&local_20);
    uVar3 = 0x220b;
    pcVar2 = (code *)&LAB_001b8050_1;
  }
  else {
    dm_hci_ulp_clear_white_list_req(&local_20);
    uVar3 = 0x2210;
    pcVar2 = FUN_001b73e4 + 1;
  }
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar3,param_3,local_20,pcVar2);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0x60) = 0;
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
