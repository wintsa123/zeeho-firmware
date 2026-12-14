// 功能：实现 ReleaseSource：清理、释放相关资源或注销对象；调用 DirectFB::IGraphicsState_Real::ReleaseSource、dfb_state_set_source、dfb_state_set_source_mask、dfb_state_set_source2，返回处理结果。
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
