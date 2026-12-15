// 功能：设置 virtual_serial_port。
// 名称：set_virtual_serial_port
// 地址：0x2c02bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c02fa) */

void set_virtual_serial_port(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  snprintf((char *)(profile_config_logcal_setting + 0x1d0),0x1e,"%s",param_1);
  return;
}
