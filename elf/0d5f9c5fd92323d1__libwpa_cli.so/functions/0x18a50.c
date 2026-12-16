// 功能：实现 wpa_cli_detach：清理、释放相关资源或注销对象；调用 wpa_printf、eloop_unregister_read_sock、cli_txt_list_flush、eloop_cancel_timeout、FUN_00015f00，使用字符串 "Invalid parameter, Dttach wpa_cli fail!"，并访问全局量 LAB_000187c0_1，根据条件分支处理。
// 名称：wpa_cli_detach
// 地址：0x18a50
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 wpa_cli_detach(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    wpa_printf(5,"Invalid parameter, Dttach wpa_cli fail!");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) {
      eloop_unregister_read_sock();
    }
    cli_txt_list_flush(param_1 + 0x34);
    cli_txt_list_flush(param_1 + 0x3c);
    cli_txt_list_flush(param_1 + 0x2c);
    cli_txt_list_flush(param_1 + 0x44);
    cli_txt_list_flush(param_1 + 0x4c);
    eloop_cancel_timeout(&LAB_000187c0_1,0,param_1);
    FUN_00015f00(param_1);
    FUN_00015f3a(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
