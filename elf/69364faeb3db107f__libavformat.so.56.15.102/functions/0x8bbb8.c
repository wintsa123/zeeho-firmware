// 功能：实现 ff_rtp_get_local_rtcp_port：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：ff_rtp_get_local_rtcp_port
// 地址：0x8bbb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 ff_rtp_get_local_rtcp_port(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8) + 0x1c);
}
