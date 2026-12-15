// 功能：实现 gatt_command_callback_cmd：处理相关业务逻辑；调用 strchr、memcpy、strtol、gatt_command_callback_register、gatt_command_callback_connected，按多分支选择处理路径，返回处理结果。
// 名称：gatt_command_callback_cmd
// 地址：0x293b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_cmd(char*) */

void gatt_command_callback_cmd(char *param_1)

{
  char *pcVar1;
  long lVar2;
  char local_28 [4];
  int local_24;

  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_24 = __stack_chk_guard;
  pcVar1 = strchr(param_1,0x2c);
  memcpy(local_28,param_1,(int)pcVar1 - (int)param_1);
  pcVar1 = pcVar1 + 1;
  lVar2 = strtol(local_28,(char **)0x0,10);
  switch(lVar2) {
  case 0:
    gatt_command_callback_register(pcVar1);
    break;
  case 1:
    gatt_command_callback_connected(pcVar1);
    break;
  case 3:
    gatt_command_callback_serviceind(pcVar1);
    break;
  case 8:
    gatt_command_callback_dataind(pcVar1);
    break;
  case 9:
    gatt_command_callback_disconnected(pcVar1);
    ble_connected = 0;
    break;
  case 10:
    gatt_command_callback_unregister(pcVar1);
    break;
  case 0x11:
    gatt_command_callback_remote_gatt_mtu(pcVar1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
