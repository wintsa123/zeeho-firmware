// 功能：实现 wpa_ctrl_close：清理、释放相关资源或注销对象；调用 unlink、close、free，根据条件分支处理，读写参数对象字段。
// 名称：wpa_ctrl_close
// 地址：0x18daa
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_ctrl_close(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  unlink((char *)((int)param_1 + 6));
  if (-1 < *param_1) {
    close(*param_1);
  }
  free(param_1);
  return;
}
