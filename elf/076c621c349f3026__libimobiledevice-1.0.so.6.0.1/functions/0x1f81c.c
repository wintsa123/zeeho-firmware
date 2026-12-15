// 功能：实现 restored_client_set_label：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段。
// 名称：restored_client_set_label
// 地址：0x1f81c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void restored_client_set_label(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_1 == 0) {
    return;
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
  }
  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
  }
  *(char **)(param_1 + 8) = pcVar1;
  return;
}
