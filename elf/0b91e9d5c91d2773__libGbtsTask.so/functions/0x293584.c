// 功能：实现 ble_config_read：查询、读取或获取所需数据；调用 pthread_mutex_lock、ap_is_log_enable、get_log_level、__android_log_print、pthread_mutex_unlock，使用字符串 "ble_config_read"，并访问全局量 DAT_0048341c，根据条件分支处理。
// 名称：ble_config_read
// 地址：0x293584
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ble_config_read(char *param_1,void *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  size_t __n;
  char *__haystack;

  iVar1 = __stack_chk_guard;
  __n = 0;
  if (param_1 != (char *)0x0 && (param_3 != 0 && param_2 != (void *)0x0)) {
    __haystack = &DAT_0048341c;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
    iVar3 = 0;
    do {
      if (*__haystack == '\0') {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,0x2fe170,"ble_config_read",param_1);
        }
        __n = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
        goto LAB_002935b0;
      }
      pcVar2 = strstr(__haystack,param_1);
      if (pcVar2 != (char *)0x0) {
        __n = strlen(&DAT_0048344f + iVar3 * 0x66);
        if (param_3 <= (int)__n) {
          __n = param_3 - 1;
        }
        memcpy(param_2,&DAT_0048344f + iVar3 * 0x66,__n);
        *(undefined1 *)((int)param_2 + __n) = 0;
        goto LAB_0029362e;
      }
      iVar3 = iVar3 + 1;
      __haystack = __haystack + 0x66;
    } while (iVar3 != 100);
    __n = 0;
LAB_0029362e:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
  }
LAB_002935b0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__n);
  }
  return;
}
