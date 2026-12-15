// 功能：实现 default_setting_pagescanInterval：处理相关业务逻辑；调用 cJSON_GetObjectItem、ap_is_log_enable、get_log_level、__android_log_print、strtol，使用字符串 "pagescanInterval"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：default_setting_pagescanInterval
// 地址：0x2be6c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void default_setting_pagescanInterval(void)

{
  int iVar1;
  int iVar2;
  char *__nptr;

  iVar1 = __stack_chk_guard;
  iVar2 = cJSON_GetObjectItem(g_default_seting_json,"pagescanInterval");
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s item is null","pagescanInterval");
    }
    __nptr = (char *)0xffffffff;
  }
  else {
    __nptr = *(char **)(iVar2 + 0x10);
    if (*__nptr != '\0') {
      if (iVar1 == __stack_chk_guard) {
        strtol(__nptr,(char **)0x0,0x10);
        return;
      }
      goto LAB_002be730;
    }
    __nptr = (char *)0x0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002be730:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__nptr);
}
