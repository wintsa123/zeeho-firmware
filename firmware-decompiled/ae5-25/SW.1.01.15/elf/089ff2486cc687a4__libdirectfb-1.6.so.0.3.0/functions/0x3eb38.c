// 功能：实现 SetSrcColorKey：设置、写入或发送数据；调用 DirectFB::ILayerContext_Real::SetSrcColorKey、dfb_layer_context_set_src_colorkey，返回处理结果。
// 名称：SetSrcColorKey
// 地址：0x3eb38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetSrcColorKey(DFBColorKey const*) */

void __thiscall
DirectFB::ILayerContext_Real::SetSrcColorKey(ILayerContext_Real *this,DFBColorKey *param_1)

{
  dfb_layer_context_set_src_colorkey
            (*(undefined4 *)(this + 8),param_1[1],param_1[2],param_1[3],*param_1);
  return;
}
