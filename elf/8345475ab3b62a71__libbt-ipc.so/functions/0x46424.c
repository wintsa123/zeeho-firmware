// 功能：处理 A2DP 事件回调：按 OPEN/OPENING/START/SUSPEND/CLOSED/CAP_INFO 事件更新状态并记录日志。
// 名称：a2dp_sink_evt_callback
// 地址：0x46424
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_evt_callback(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  switch(*param_2) {
  case 1:
    reverse_bd_addr(param_2 + 3,&DAT_00126504);
    uVar1 = bd_addr_to_str(&DAT_00126504);
    bw_debug(0,"SNK:BLUEWARE_A2DP_OPENING_IND=%s",uVar1);
    a2dp_sink_set_state(2);
    break;
  case 2:
    reverse_bd_addr(param_2 + 3,&DAT_00126504);
    uVar1 = bd_addr_to_str(&DAT_00126504);
    bw_debug(0,"SNK:BLUEWARE_A2DP_OPEN_IND=%s",uVar1);
    a2dp_sink_set_state(3);
    break;
  case 3:
    DAT_0012650d = lib_gap_get_disconnect_reason(&DAT_00126504);
    bw_debug(0,"SNK:BLUEWARE_A2DP_CLOSED_IND,reason:%02x",param_2[10]);
    a2dp_sink_set_state(1);
    break;
  case 4:
    bw_debug(0,"SNK:BLUEWARE_A2DP_START_IND");
    a2dp_sink_set_state(5);
    break;
  case 5:
    bw_debug(0,"SNK:BLUEWARE_A2DP_SUSPEND_IND");
    a2dp_sink_set_state(4);
    break;
  case 6:
    reverse_bd_addr(param_2 + 3,&DAT_00126504);
    DAT_0012650a = a2dp_codec_handle_cap(&DAT_00126504,param_2 + 0xc,param_2[0xb]);
    uVar1 = bd_addr_to_str(&DAT_00126504);
    bw_debug(0,"SNK:BLUEWARE_A2DP_CAP_INFO_IND,%s,acp_seid:%d,int_seid:%d,samplerate=%d",uVar1,
             param_2[9],param_2[10],DAT_0012650a);
    break;
  default:
    bw_debug(0,"SNK:a2dp unhandle event:%02x",*param_2);
  }
  if (DAT_00126510 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00046498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00126510)(param_1,0,param_2,param_3);
  return;
}
