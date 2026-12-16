// 功能：按服务类型发起远端 SDP 查询：仅接受 UUID 0x110c(AVRCP)，调用 SDP 客户端查询并传入解析回调。
// 名称：avrcp_query_remote_sdp
// 地址：0x6401c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 avrcp_query_remote_sdp(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0x110c) {
    uVar1 = sdp_client_query(0x63cd9,param_1,&DAT_000a03bc);
    return uVar1;
  }
  return 0x56;
}
