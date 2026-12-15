// 功能：实现 h5_enqueue：设置、写入或发送数据；调用 skb_get_data_length、bw_debug、skb_free、skb_get_pkt_type、RtbQueueTail，使用字符串 "skb len > 0xFFF"，并访问全局量 DAT_00048e04，按多分支选择处理路径。
// 名称：h5_enqueue
// 地址：0x1ca80
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 h5_enqueue(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c [2];

  local_c[0] = param_1;
  uVar1 = skb_get_data_length();
  if (0xfff < uVar1) {
    bw_debug(stdout,"skb len > 0xFFF");
    skb_free(local_c);
    return 0;
  }
  uVar2 = skb_get_pkt_type(local_c[0]);
  switch(uVar2) {
  case 0:
  case 3:
  case 0xe:
  case 0xf:
    RtbQueueTail(DAT_00048e04,local_c[0]);
    return 0;
  case 1:
  case 2:
    RtbQueueTail(DAT_00048e00,local_c[0]);
    return 0;
  default:
    skb_free(local_c);
    return 0;
  }
}
