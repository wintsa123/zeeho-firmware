// 功能：功能未能确认；可见对 dfb_state_set_source、dfb_state_set_source_mask 的调用。
// 名称：ReleaseSource
// 地址：0x3b3ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::ReleaseSource() */

undefined4 __thiscall DirectFB::IGraphicsState_Real::ReleaseSource(IGraphicsState_Real *this)

{
  dfb_state_set_source(*(int *)(this + 8) + 200,0);
  dfb_state_set_source_mask(*(int *)(this + 8) + 200,0);
  dfb_state_set_source2(*(int *)(this + 8) + 200,0);
  return 0;
}
