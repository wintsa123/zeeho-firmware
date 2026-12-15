// 功能：实现 WebRtcVad_AssignSize：设置、写入或发送数据；读写参数对象字段，使用常量 0x240，返回处理结果。
// 名称：WebRtcVad_AssignSize
// 地址：0x2a380
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_AssignSize(undefined4 *param_1)

{
  *param_1 = 0x240;
  return 0;
}
