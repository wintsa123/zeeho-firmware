// 功能：查询 AVRCP 控制器是否已连接（状态==3）。
// 名称：avrcp_ct_get_connected_device
// 地址：0x47d88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool avrcp_ct_get_connected_device(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_00126598 == 3;
  if (bVar1) {
    *param_1 = DAT_0012659c;
    *(undefined2 *)(param_1 + 1) = DAT_001265a0;
  }
  return bVar1;
}
