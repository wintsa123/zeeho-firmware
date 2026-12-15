// 功能：实现 WebRtcAec_get_error_code：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：WebRtcAec_get_error_code
// 地址：0x2bd18
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_error_code(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x5c);
}
