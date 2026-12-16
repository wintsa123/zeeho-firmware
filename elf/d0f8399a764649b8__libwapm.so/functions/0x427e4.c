// 功能：实现 SetLevelFilter：设置、写入或发送数据；调用 webrtc::Trace::SetLevelFilter，操作全局量 DAT_0005c8c4，返回处理结果。
// 名称：SetLevelFilter
// 地址：0x427e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::SetLevelFilter(unsigned int) */

undefined4 webrtc::Trace::SetLevelFilter(uint param_1)

{
  DAT_0005c8c4 = param_1;
  return 0;
}
