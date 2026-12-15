// 功能：实现 rtw_joinbss_cmd_callback：处理相关业务逻辑；调用 mod_timer、rtw_free_cmd_obj，根据条件分支处理，读写参数对象字段。
// 名称：rtw_joinbss_cmd_callback
// 地址：0x107dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_cmd_callback(int param_1,int param_2)

{
  if (*(char *)(param_2 + 6) == '\x03') {
    mod_timer(param_1 + 0x4f0,jiffies);
  }
  else if (*(char *)(param_2 + 6) != '\0') {
    mod_timer(param_1 + 0x4f0,jiffies);
  }
  rtw_free_cmd_obj(param_2);
  return;
}
