// 功能：写入 pairlisttotal。
// 名称：write_pairlisttotal
// 地址：0xed5b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_pairlisttotal(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 == 0) {
    local_20 = 0xffffffff;
    iVar1 = read_pairlisttotal(&local_20);
    if (iVar1 == 0) {
      iVar1 = ap_is_log_enable();
      uVar2 = 0;
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"not have pairlisttotal value");
      }
      goto LAB_000ed636;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"total is :%d",local_20);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  uVar2 = config_write_int("pairlisttotal",param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
LAB_000ed636:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
