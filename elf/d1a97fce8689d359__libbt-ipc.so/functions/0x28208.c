// 功能：实现 gatt_command_callback_disconnected：处理相关业务逻辑；调用 strtok、strtol、str_to_BTAddr_t、is_log_enable、get_log_level，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_disconnected
// 地址：0x28208
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_disconnected(char*) */

void gatt_command_callback_disconnected(char *param_1)

{
  char *pcVar1;
  int iVar2;
  BTAddr_ aBStack_80 [8];
  long local_78;
  long local_74;
  long local_70;
  undefined1 local_6c;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;

  local_70 = 0;
  local_24 = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_78 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_74 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_70 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_80);
  local_6c = 0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","disconnectind");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_80,3,&local_78);
  }
  local_2c = 0xe0ff1605;
  local_28 = 0x100;
  BleStartAdv(&local_2c,6);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
