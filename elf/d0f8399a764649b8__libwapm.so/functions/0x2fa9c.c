// 功能：实现 WebRtcAecm_Control：处理相关业务逻辑；读写参数对象字段，使用常量 0x3690、0x3692，返回处理结果。
// 名称：WebRtcAecm_Control
// 地址：0x2fa9c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_Control(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x3690) = param_3;
  *(undefined2 *)(param_1 + 0x3692) = param_2;
  return 0;
}
