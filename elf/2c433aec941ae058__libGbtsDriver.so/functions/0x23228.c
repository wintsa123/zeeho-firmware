// 功能：设置 wifi_path。
// 名称：set_wifi_path
// 地址：0x23228
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void set_wifi_path(char *param_1)

{
  size_t __n;

  if (*param_1 == '\0') {
    return;
  }
  memset(g_wifi_ko_patch,0,100);
  __n = strlen(param_1);
  memcpy(g_wifi_ko_patch,param_1,__n);
  return;
}
