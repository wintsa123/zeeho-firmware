// 功能：实现 SetSource2：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetSource2、dfb_state_set_source2，读写参数对象字段，返回处理结果。
// 名称：SetSource2
// 地址：0x3b39c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetSource2(__DFB_CoreSurface*) */

undefined4 DirectFB::IGraphicsState_Real::SetSource2(__DFB_CoreSurface *param_1)

{
  dfb_state_set_source2(*(int *)(param_1 + 8) + 200);
  return 0;
}
