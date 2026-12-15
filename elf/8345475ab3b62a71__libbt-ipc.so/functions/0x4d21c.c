// 功能：BLE Central socket 重连/扫描恢复：检查电源与 profile 状态，连接 socket、恢复扫描或发起连接。
// 名称：le_central_socket_reconnect
// 地址：0x4d21c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_socket_reconnect(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ushort uVar6;

  iVar2 = app_is_profile_enabled(4);
  if (iVar2 == 0) {
    return;
  }
  if ((int)((uint)(ushort)theAPP._12_2_ << 0x1d) < 0) {
    DAT_00129248 = 0;
    if (theAPP[0x34] == 0) {
      DAT_00129248 = 0;
      return;
    }
    if (DAT_001281b8 != '\x02') {
      DAT_00129248 = 0;
      return;
    }
    if ((int)DAT_001281b0 < 0) {
      FUN_0004c594();
      return;
    }
    iVar2 = get_fifo_instance();
    iVar2 = (**(code **)(iVar2 + 4))(0x19);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = get_fifo_instance();
    iVar2 = (**(code **)(iVar2 + 0x10))(0x19);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = lib_gatt_client_is_ready((undefined2)DAT_001281c8);
    if (iVar2 == 0) {
      return;
    }
    lib_gatt_client_send_request((undefined2)DAT_001281c8);
    return;
  }
  iVar2 = app_is_powered_on();
  uVar1 = theAPP._4_2_;
  if (iVar2 == 0) {
    return;
  }
  if (theAPP[0x30] != '\0') {
    return;
  }
  if (theAPP[0x34] == 0) {
    return;
  }
  iVar2 = hfp_sink_get_state();
  uVar6 = (byte)(char)uVar1 & 0x18;
  iVar3 = lib_gap_get_connecting_nr();
  if (((int)((uint)theAPP[0x34] << 0x1f) < 0) && (-1 < DAT_00129248 << 0x1f)) {
    iVar4 = app_get_database();
    iVar4 = mem_is_zero(iVar4 + 0xd3,6);
    if (iVar4 != 0) goto LAB_0004d2a4;
    iVar4 = app_get_database();
    iVar4 = memcmp((void *)(iVar4 + 0xd3),&DAT_000931d8,6);
    if (iVar4 == 0) goto LAB_0004d2a4;
  }
  else {
LAB_0004d2a4:
    if ((uVar6 == 0 && iVar2 != 2) && (iVar3 == 0)) {
      bw_debug(0,"le_central_scan_start");
      lib_gap_le_scan_set_parameters(1,0x40,0x20);
      app_set_state(0x10);
      goto LAB_0004d2ec;
    }
  }
  iVar4 = app_get_database();
  iVar4 = mem_is_zero(iVar4 + 0xd3,6);
  if (iVar4 == 0) {
    iVar4 = app_get_database();
    iVar4 = memcmp((void *)(iVar4 + 0xd3),&DAT_000931d8,6);
    if (iVar4 == 0) goto LAB_0004d2be;
    iVar4 = app_get_database();
    pcVar5 = (char *)bd_addr_to_str(iVar4 + 0xd3);
  }
  else {
LAB_0004d2be:
    pcVar5 = "null";
  }
  bw_debug(0,"le_central_scan_busy:%d %d %d,dev:%s",uVar6,iVar3,iVar2 == 2,pcVar5);
  app_reset_state(0x10);
  iVar2 = app_get_database();
  iVar2 = mem_is_zero(iVar2 + 0xd3,6);
  if (iVar2 == 0) {
    iVar2 = app_get_database();
    iVar2 = memcmp((void *)(iVar2 + 0xd3),&DAT_000931d8,6);
    if ((iVar2 != 0) && ((int)((uint)theAPP[0x34] << 0x1f) < 0)) {
      DAT_001281b8 = '\x01';
      iVar2 = app_get_database();
      btAPI_Central_Connect(iVar2 + 0xd3,0);
    }
  }
LAB_0004d2ec:
  DAT_00129248 = DAT_00129248 + 1;
  return;
}
