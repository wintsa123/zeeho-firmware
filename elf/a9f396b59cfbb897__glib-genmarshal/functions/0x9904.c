// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_return_if_fail_warning、g_malloc_n、strlen、g_free、g_strdup_printf，使用字符串 "GLib-Genmarshal"，并访问全局量 DAT_0000eb70，根据条件分支处理。
// 名称：FUN_00009904
// 地址：0x9904
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

int FUN_00009904(char *param_1)

{
  size_t sVar1;
  char cVar2;
  int iVar3;
  char *local_14;
  int local_c;

  if (param_1 == (char *)0x0) {
    g_return_if_fail_warning("GLib-Genmarshal",&DAT_0000eb70,"string != NULL");
    iVar3 = 0;
  }
  else {
    if (DAT_00016f04 == 0) {
      DAT_00016f04 = g_malloc_n(0xd,1);
    }
    sVar1 = strlen(param_1);
    if (sVar1 < 0xc) {
      local_14 = param_1;
      for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
        if (*local_14 == '\0') {
          cVar2 = ' ';
        }
        else {
          cVar2 = *local_14;
          local_14 = local_14 + 1;
        }
        *(char *)(DAT_00016f04 + local_c) = cVar2;
      }
      *(undefined1 *)(DAT_00016f04 + local_c) = 0;
      iVar3 = DAT_00016f04;
    }
    else {
      g_free(DAT_00016f04);
      DAT_00016f04 = g_strdup_printf(&DAT_0000d090,param_1);
      sVar1 = strlen(param_1);
      g_log("GLib-Genmarshal",0x10,"overfull string (%u bytes) for padspace",sVar1);
      DAT_00016f00 = DAT_00016f00 | 2;
      iVar3 = DAT_00016f04;
    }
  }
  return iVar3;
}
