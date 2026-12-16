// 功能：实现 sbc_msg_clear：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002c16fc、CsrPmemFree，使用字符串 "sbc_msg_clear"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：sbc_msg_clear
// 地址：0x2c1ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_msg_clear(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sbc_msg_clear");
  }
  while (iVar2 = FUN_002c16fc(), iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      CsrPmemFree();
    }
    CsrPmemFree(iVar2);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  DAT_00486598 = 0;
  DAT_00486560 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"sbc_msg_clear over");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
