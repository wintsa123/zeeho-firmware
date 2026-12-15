// 功能：实现 gatt_command_callback_remote_gatt_mtu：处理相关业务逻辑；调用 strtok、strtol、str_to_BTAddr_t、is_log_enable、get_log_level，使用字符串 "goc-ipc"，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_remote_gatt_mtu
// 地址：0x286cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_remote_gatt_mtu(char*) */

void gatt_command_callback_remote_gatt_mtu(char *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long local_30;
  long local_2c;
  undefined2 local_28;
  BTAddr_ aBStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_30 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_2c = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_24);
  pcVar1 = strtok((char *)0x0,",");
  lVar2 = strtol(pcVar1,(char **)0x0,10);
  local_28 = (undefined2)lVar2;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","mtu change");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_24,0xe,&local_30);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
