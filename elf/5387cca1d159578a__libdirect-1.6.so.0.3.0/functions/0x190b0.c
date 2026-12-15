// 功能：实现 direct_log_domain_configure：输出日志或调试信息；调用 direct_mutex_lock、direct_strcasecmp、direct_mutex_unlock、direct_calloc、direct_strdup，使用字符串 "direct_log_domain_configure"，并访问全局量 DAT_000356bc，根据条件分支处理。
// 名称：direct_log_domain_configure
// 地址：0x190b0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_log_domain_configure(char *param_1,undefined4 *param_2)

{
  int iVar1;
  void *__ptr;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = direct_mutex_lock(&DAT_000356bc);
  __ptr = DAT_000356d4;
  if (iVar1 == 0) {
    for (; __ptr != (void *)0x0; __ptr = *(void **)((int)__ptr + 4)) {
      iVar1 = direct_strcasecmp(*(char **)((int)__ptr + 0xc),param_1);
      if (iVar1 == 0) goto LAB_000190e2;
    }
    direct_mutex_unlock(&DAT_000356bc);
    __ptr = direct_calloc(1,0x18);
    if (__ptr != (void *)0x0) {
      pcVar2 = direct_strdup(param_1);
      *(char **)((int)__ptr + 0xc) = pcVar2;
      if (pcVar2 == (char *)0x0) {
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn("direct_log_domain_configure","log_domain.c",0xa8,"out of memory");
        }
      }
      else {
        iVar1 = direct_mutex_lock(&DAT_000356bc);
        if (iVar1 == 0) {
          *(void **)((int)__ptr + 4) = DAT_000356d4;
          if (DAT_000356d4 == (void *)0x0) {
            *(void **)((int)__ptr + 8) = __ptr;
          }
          else {
            *(undefined4 *)((int)__ptr + 8) = *(undefined4 *)((int)DAT_000356d4 + 8);
            *(void **)((int)DAT_000356d4 + 8) = __ptr;
          }
          DAT_000356d4 = __ptr;
LAB_000190e2:
          uVar3 = param_2[1];
          *(undefined4 *)((int)__ptr + 0x10) = *param_2;
          *(undefined4 *)((int)__ptr + 0x14) = uVar3;
          DAT_000356b8 = DAT_000356b8 + 1;
          if (DAT_000356b8 == 0) {
            DAT_000356b8 = 1;
          }
          direct_mutex_unlock(&DAT_000356bc);
          return;
        }
        direct_free(*(void **)((int)__ptr + 0xc));
      }
      direct_free(__ptr);
      return;
    }
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn("direct_log_domain_configure","log_domain.c",0xa2,"out of memory");
      return;
    }
  }
  return;
}
