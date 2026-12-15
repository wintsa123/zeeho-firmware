// 功能：实现 gatt_command_callback_connected：处理相关业务逻辑；调用 strtok、strtol、str_to_BTAddr_t、is_log_enable、get_log_level，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_connected
// 地址：0x28134
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_connected(char*) */

void gatt_command_callback_connected(char *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  BTAddr_ aBStack_70 [8];
  long local_68;
  long local_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_1c;

  local_1c = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_68 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_64 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  lVar2 = strtol(pcVar1,(char **)0x0,10);
  ble_connected = lVar2 != 1;
  local_60 = 0;
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_70);
  local_5c = 0;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","connectind");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_70,2,&local_68);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
