// 功能：实现 cli_txt_list_del：处理相关业务逻辑；调用 cli_txt_list_get、cli_txt_list_free，根据条件分支处理。
// 名称：cli_txt_list_del
// 地址：0x1a6d6
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void cli_txt_list_del(void)

{
  int iVar1;

  iVar1 = cli_txt_list_get();
  if (iVar1 == 0) {
    return;
  }
  cli_txt_list_free();
  return;
}
