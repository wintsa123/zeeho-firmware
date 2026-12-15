// 功能：实现 direct_log_set_default：设置、写入或发送数据；操作全局量 DAT_000356b4，返回处理结果。
// 名称：direct_log_set_default
// 地址：0x18ddc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_set_default(undefined4 param_1)

{
  DAT_000356b4 = param_1;
  return 0;
}
