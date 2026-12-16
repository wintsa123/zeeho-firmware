// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、ap_is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock，使用字符串 "/data/goc/linkkey.ini"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0029316c
// 地址：0x29316c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029316c(void)

{
  int __fd;
  size_t __n;
  int iVar1;
  undefined *puVar2;
  char acStack_9c [120];
  int local_24;

  local_24 = __stack_chk_guard;
  __fd = open("/data/goc/linkkey.ini",0x241,0x1ff);
  if (__fd < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,0x2fe120,"/data/goc/linkkey.ini",__fd);
    }
  }
  else {
    puVar2 = &DAT_0048344f;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
    do {
      if (puVar2[-0x33] == '\0') break;
      snprintf(acStack_9c,0x78,"%s=%s\n",puVar2 + -0x33,puVar2);
      puVar2 = puVar2 + 0x66;
      __n = strlen(acStack_9c);
      write(__fd,acStack_9c,__n);
    } while (puVar2 != (undefined *)((int)&DAT_00485c24 + 3));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
    fsync(__fd);
    close(__fd);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
