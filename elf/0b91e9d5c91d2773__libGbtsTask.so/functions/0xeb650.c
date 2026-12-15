// 功能：删除 pairlistall。
// 名称：delete_pairlistall
// 地址：0xeb650
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delete_pairlistall(void)

{
  int iVar1;
  void *pvVar2;
  char local_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = memset(pvVar2,0,iVar1 * 3);
  builtin_strncpy(local_2c,"000000000000",0xd);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"delete_pairlistall");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  config_write_not2file("pairlistindex",pvVar2);
  config_write_not2file("lastaddr",local_2c);
  config_write_int_not2file("pairlisttotal",0);
  config_flush();
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  CsrPmemFree(pvVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
