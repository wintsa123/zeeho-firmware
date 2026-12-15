// 功能：HFP 接听来电接口：通话状态为5时调用 lib_hfp_hf_general_operations(5) 接听，否则返回0x53。
// 名称：btAPI_HFP_SNK_Call_Answer
// 地址：0x49660
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Call_Answer(void)

{
  DAT_00126e6c = 6;
  MessageSendLater(0x25,0,3000);
  if (DAT_00126e68 == 5) {
    lib_hfp_hf_general_operations(5,&DAT_00126e70,0);
    return 0x50;
  }
  AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1);
  return 0x53;
}
