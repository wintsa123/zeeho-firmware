// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、snprintf，使用字符串 "ctrl"，并访问全局量 LAB_000b6d1e，根据条件分支处理。
// 名称：FUN_000b6cb4
// 地址：0xb6cb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b6cb4(int param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *__s;
  char *__maxlen;

  pcVar1 = strstr(param_2,"ctrl");
  __s = param_3;
  do {
    if (param_1 == 0) {
LAB_000b6d1e:
      return (int)__s - (int)param_3;
    }
    __maxlen = param_3 + (param_4 - (int)__s);
    if (pcVar1 == (char *)0x0) {
      pcVar2 = (char *)snprintf(__s,(size_t)__maxlen,"%s\n",param_1 + 0x50);
    }
    else {
      pcVar2 = *(char **)(*(int *)(param_1 + 0xcc) + 0x20);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "N/A";
      }
      pcVar2 = (char *)snprintf(__s,(size_t)__maxlen,"%s ctrl_iface=%s\n",param_1 + 0x50,pcVar2);
    }
    if (((int)pcVar2 < 0) || (__maxlen <= pcVar2)) {
      *__s = '\0';
      goto LAB_000b6d1e;
    }
    param_1 = *(int *)(param_1 + 0x18);
    __s = __s + (int)pcVar2;
  } while( true );
}
