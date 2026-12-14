// 功能：实现 SetDestination：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetDestination、dfb_state_set_destination，读写参数对象字段，返回处理结果。
// 名称：SetDestination
// 地址：0x3b33c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetDestination(__DFB_CoreSurface*) */

undefined4 DirectFB::IGraphicsState_Real::SetDestination(__DFB_CoreSurface *param_1)

{
  dfb_state_set_destination(*(int *)(param_1 + 8) + 200);
  *(uint *)(*(int *)(param_1 + 8) + 0xf4) = *(uint *)(*(int *)(param_1 + 8) + 0xf4) | 0x100;
  return 0;
}
