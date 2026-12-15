// 功能：写入 last_addr。
// 名称：write_last_addr
// 地址：0xed29c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_last_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_34 = 0;
  local_30 = 0;
  local_1c = __stack_chk_guard;
  iVar1 = read_last_addr(&local_34);
  if ((iVar1 == 0) || (iVar2 = CsrBtBdAddrEq(&local_34,param_1), iVar2 == 0)) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    iVar1 = addr_to_str(&local_2c,param_1);
    if (iVar1 == 0) {
      iVar2 = ap_is_log_enable();
      iVar1 = 0;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s str_to_addr error","write_last_addr");
      }
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
      iVar1 = config_write("lastaddr",&local_2c);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"last addr is same");
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
