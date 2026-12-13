// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mnt_context_set_options_pattern
// 地址：0x26c5c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_options_pattern(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0xc));
    *(char **)(param_1 + 0xc) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}
