// 功能：按 UUID 0x110c 查询远端 AVRCP SDP 记录。
// 名称：lib_avctp_controller_query_remote_sdp
// 地址：0x654e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_avctp_controller_query_remote_sdp(undefined4 param_1)

{
  (*(code *)&LAB_0003032c)(param_1,0x110c);
  return;
}
