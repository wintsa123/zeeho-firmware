// 功能：实现 wpa_cli_unregister_cmd_sock：清理、释放相关资源或注销对象；调用 wpa_printf、eloop_unregister_read_sock，使用字符串 "Invalid parameter, wpa_cli_unregister_cmd_soc…"，根据条件分支处理，读写参数对象字段。
// 名称：wpa_cli_unregister_cmd_sock
// 地址：0x18ae8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4
wpa_cli_unregister_cmd_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    wpa_printf(5,"Invalid parameter, wpa_cli_unregister_cmd_sock fail!",param_3,param_4,param_4);
  }
  else if (*(int *)(param_1 + 0x24) != 0) {
    eloop_unregister_read_sock();
    return 0;
  }
  return 0xffffffff;
}
