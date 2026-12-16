// 功能：读取 type_by_addr。
// 名称：read_type_by_addr
// 地址：0x2936c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_type_by_addr(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  char *__haystack;
  char local_34 [8];
  char local_2c [16];
  int local_1c;

  iVar4 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = 0;
  local_34[0] = '\0';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = 0;
  iVar1 = addr_to_str(local_2c,param_1);
  if (iVar1 == 0) {
    lVar2 = 0xff;
  }
  else {
    __haystack = &DAT_0048341c;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
    do {
      if (*__haystack == '\0') {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_002fd634,0x2fe170,"read_type_by_addr",local_2c);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
        lVar2 = 0xff;
        goto LAB_002936f8;
      }
      pcVar3 = strstr(__haystack,local_2c);
      if (pcVar3 != (char *)0x0) {
        __n = strlen(&DAT_0048344f + iVar4 * 0x66);
        if (0x31 < (int)__n) {
          __n = 0x32;
        }
        memcpy(local_34,&DAT_0048344f + iVar4 * 0x66,__n);
        local_34[__n] = '\0';
        break;
      }
      iVar4 = iVar4 + 1;
      __haystack = __haystack + 0x66;
    } while (iVar4 != 100);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
    lVar2 = strtol(local_34,(char **)0x0,10);
  }
LAB_002936f8:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar2);
  }
  return;
}
