// 功能：实现 tun_thread：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、syscall、__android_log_print、read，使用字符串 "%s thread tid=%d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：tun_thread
// 地址：0x10738c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tun_thread(void)

{
  int iVar1;
  ssize_t sVar2;
  long lVar3;
  undefined1 auStack_101c [4096];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar3 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d\n","tun_thread",lVar3);
  }
  while (DAT_0047b08c != '\0') {
    while( true ) {
      sVar2 = read(DAT_0046d4cc,auStack_101c,0x1000);
      if (sVar2 < 1) break;
      on_tun_data(auStack_101c);
      if (DAT_0047b08c == '\0') goto LAB_001073e0;
    }
    usleep(50000);
  }
LAB_001073e0:
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar3 = syscall(0xe0);
    __android_log_print(4,&DAT_002fd634,"%s thread tid=%d over\n","tun_thread",lVar3);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
