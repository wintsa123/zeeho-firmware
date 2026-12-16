// 功能：实现 gatt_command_callback_register：初始化、分配或创建对象并建立所需关联；调用 strtok、strtol、str_to_uuid、ble_add_service、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_register
// 地址：0x29314
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_register(char*) */

void gatt_command_callback_register(char *param_1)

{
  char *pcVar1;
  undefined4 local_3c;
  long local_38;
  undefined4 local_34;
  uchar *local_30;
  uchar local_2c [16];
  int local_1c;

  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  local_2c[0xe] = '\0';
  local_2c[0xf] = '\0';
  local_3c = 0;
  pcVar1 = strtok(param_1,",");
  local_38 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_uuid(local_2c,pcVar1);
  local_34 = 0x10;
  local_30 = local_2c;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,0,&local_3c);
  }
  ble_add_service(local_38);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
