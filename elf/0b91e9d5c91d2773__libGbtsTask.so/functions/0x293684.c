// 功能：实现 ble_config_read_int：查询、读取或获取所需数据；调用 ble_config_read、strtol、__stack_chk_fail，根据条件分支处理。
// 名称：ble_config_read_int
// 地址：0x293684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ble_config_read_int(int param_1,long param_2)

{
  int iVar1;
  char acStack_48 [52];
  int local_14;

  local_14 = __stack_chk_guard;
  if ((param_1 != 0) && (iVar1 = ble_config_read(param_1,acStack_48,0x32), iVar1 != 0)) {
    param_2 = strtol(acStack_48,(char **)0x0,10);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
