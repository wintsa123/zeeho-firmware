// 功能：实现 pre_tx_negoreq_handler：处理相关业务逻辑；调用 set_channel_bwmode、rtw_hal_set_hwreg、issue_probereq_p2p、mod_timer，读写参数对象字段。
// 名称：pre_tx_negoreq_handler
// 地址：0x5c108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void pre_tx_negoreq_handler(int param_1)

{
  undefined1 local_11 [5];

  local_11[0] = 1;
  set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x4332),0);
  rtw_hal_set_hwreg(param_1,0xc,local_11);
  issue_probereq_p2p(param_1,0);
  issue_probereq_p2p(param_1,param_1 + 0x4336);
  mod_timer(param_1 + 0x40d4,jiffies + 10);
  return;
}
