// 功能：实现 SetMatrix：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetMatrix、dfb_state_set_matrix，返回处理结果。
// 名称：SetMatrix
// 地址：0x3b38c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetMatrix(int const*) */

undefined4 DirectFB::IGraphicsState_Real::SetMatrix(int *param_1)

{
  dfb_state_set_matrix(param_1[2] + 200);
  return 0;
}
