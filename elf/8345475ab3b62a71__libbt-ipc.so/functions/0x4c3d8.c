// 功能：初始化 BLE 外设：使能 profile 后清零状态、设置默认 MTU/句柄并注册 GATT 数据库，加载广播与扫描响应数据。
// 名称：le_peripheral_init
// 地址：0x4c3d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_init(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = app_is_profile_enabled(2);
  if (iVar1 == 0) {
    return;
  }
  memset(thePeripheral + 8,0,0x58);
  thePeripheral._0_8_ = 0xff;
  thePeripheral._24_2_ = 0x17;
  lib_le_server_init(le_peripheral_database,&LAB_0004c238_1,0x4b859,0x4ba01);
  le_peripheral_set_adv_data();
  iVar1 = app_get_database();
  le_peripheral_set_scan_resp_data
            (iVar1 + 0x43,0,(*(byte *)(theAPP._0_4_ + 0xb4) & 0x3f) >> 5,in_r3);
  return;
}
