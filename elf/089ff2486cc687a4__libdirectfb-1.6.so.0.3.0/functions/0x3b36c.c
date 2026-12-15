// 功能：实现 SetSourceMask：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetSourceMask、dfb_state_set_source_mask，读写参数对象字段，返回处理结果。
// 名称：SetSourceMask
// 地址：0x3b36c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSourceMask(__DFB_CoreSurface*) */

undefined4 DirectFB::IGraphicsState_Real::SetSourceMask(__DFB_CoreSurface *param_1)

{
  dfb_state_set_source_mask(*(int *)(param_1 + 8) + 200);
  return 0;
}
