// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：lockdownd_client_set_label
// 地址：0x19038
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void lockdownd_client_set_label(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x10));
  }
  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
  }
  *(char **)(param_1 + 0x10) = pcVar1;
  return;
}
