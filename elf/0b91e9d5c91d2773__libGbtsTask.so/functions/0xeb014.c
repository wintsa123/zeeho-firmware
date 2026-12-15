// 功能：写入 obd_addr。
// 名称：write_obd_addr
// 地址：0xeb014
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_obd_addr(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  if (((param_1 == 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"write_last_obdwrite_last_obd_addr_addr error:addr==NULL\n")
    ;
  }
  config_write("obdaddr",param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
