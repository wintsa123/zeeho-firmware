// 功能：实现 cli_txt_list_del_word：处理相关业务逻辑；调用 strchr、strlen、dup_binstr、cli_txt_list_del、free，根据条件分支处理，读写参数对象字段。
// 名称：cli_txt_list_del_word
// 地址：0x1a738
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void cli_txt_list_del_word(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;

  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)dup_binstr(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    return;
  }
  cli_txt_list_del(param_1,__ptr);
  free(__ptr);
  return;
}
