// 功能：重置 wifi_fw_88xx。
// 名称：reset_wifi_fw_88xx
// 地址：0xc4544
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int reset_wifi_fw_88xx(int param_1)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","reset_wifi_fw_88xx");
  iVar1 = ltecoex_reg_read_88xx(param_1,0x38,&local_14);
  if (iVar1 == 0) {
    FUN_000c3a64(param_1,0);
    FUN_000c3ad4(param_1);
    init_ofld_feature_state_machine_88xx(param_1);
    FUN_000c3a64(param_1,1);
    iVar1 = ltecoex_reg_write_88xx(param_1,0x38,local_14);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","reset_wifi_fw_88xx");
    }
  }
  return iVar1;
}
