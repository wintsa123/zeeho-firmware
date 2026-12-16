// 功能：发送 tun_data。
// 名称：send_tun_data
// 地址：0x107954
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010798e) */

void send_tun_data(void *param_1,size_t param_2)

{
  if (10 < (int)param_2) {
    g_tun_data = 1;
  }
  write(DAT_0046d4cc,param_1,param_2);
  return;
}
