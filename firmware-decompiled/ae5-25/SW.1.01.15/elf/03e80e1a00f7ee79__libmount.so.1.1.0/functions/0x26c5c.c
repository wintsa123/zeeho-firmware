// 功能：实现 mnt_context_set_options_pattern：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。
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
