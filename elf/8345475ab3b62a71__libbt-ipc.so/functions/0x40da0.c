// 功能：按序号删除配对设备：调用 BT TDL 删除对应槽位，必要时触发断开全部连接，并在 HFP 条件满足时延迟发送 0x14 号消息。
// 名称：app_delete_paired_device_of_index
// 地址：0x40da0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_delete_paired_device_of_index(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    iVar1 = get_bt_tdl_instance();
    (**(code **)(iVar1 + 4))(0);
  }
  else {
    iVar1 = get_bt_tdl_instance();
    (**(code **)(iVar1 + 4))(param_1);
    if (1 < param_1) goto LAB_00040dc0;
  }
  g_removebond = 1;
  app_disconnect_all_profiles();
LAB_00040dc0:
  if (((((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1e) < 0) &&
       ((*(byte *)(theAPP._0_4_ + 0xb7) & 0xf0) != 0)) &&
      (uVar2 = app_count_paired_device(), uVar2 < *(byte *)(theAPP._0_4_ + 0xb7) >> 4)) &&
     (uVar2 = hfp_sink_get_state(), uVar2 < 3)) {
    MessageSendLater(0x14,0,500);
  }
  return 1;
}
