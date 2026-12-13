// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mnt_fs_set_comment
// 地址：0x1af94
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_set_comment(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    free(*(void **)(param_1 + 0x7c));
    *(char **)(param_1 + 0x7c) = pcVar1;
    return 0;
  }
  return 0xfffffff4;
}
