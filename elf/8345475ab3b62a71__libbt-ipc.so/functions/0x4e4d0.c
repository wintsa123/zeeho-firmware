// 功能：处理 IAP 串口事件：连接/断开/连接中事件更新状态、读取 MTU 并触发数据发送。
// 名称：iap_evt_callback
// 地址：0x4e4d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void iap_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2[2] != '\x01') {
    return;
  }
  switch(*param_2) {
  case 1:
    bw_debug(0,"BLUEWARE_SERIAL_CONNECTING_IND,idx:%u,stat:0x%02x",param_2[3],param_2[4]);
    if (param_2[4] == '\0') {
      reverse_bd_addr(param_2 + 5,&DAT_001372bc);
      uVar3 = 2;
      goto LAB_0002da28;
    }
    break;
  case 2:
    uVar1 = param_2[3];
    uVar3 = little_endian_read_16(param_2,0xb);
    uVar2 = little_endian_read_16(param_2,0xd);
    bw_debug(0,"BLUEWARE_SERIAL_CONNECTED_IND,idx:%u,mtu:%d,cid:%04x",uVar1,uVar3,uVar2);
    if (param_2[4] == '\0') {
      reverse_bd_addr(param_2 + 5,&DAT_001372bc);
      DAT_001372c2 = little_endian_read_16(param_2,0xb);
      uVar3 = little_endian_read_16(param_2,0xd);
      DAT_001372c4 = (undefined2)uVar3;
      bw_debug(0,"BLUEWARE_SERIAL_CONNECTED_IND mtu:%d",DAT_001372c2,uVar3,uVar2);
      uVar3 = 3;
      goto LAB_0002da28;
    }
    break;
  case 3:
    bw_debug(0,"BLUEWARE_SERIAL_DISCONNECTED_IND,idx:%u",param_2[3]);
    break;
  case 4:
    iap_send_data_packet(0);
    return;
  default:
    return;
  }
  uVar3 = 1;
LAB_0002da28:
  iap_set_state(uVar3);
  return;
}
