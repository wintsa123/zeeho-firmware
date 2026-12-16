// 功能：实现 FindWindow：查询、读取或获取所需数据；调用 DirectFB::ILayerContext_Real::FindWindow、dfb_layer_context_find_window，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindWindow
// 地址：0x3ec58
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::FindWindow(unsigned int, __DFB_CoreWindow**) */

undefined4 __thiscall
DirectFB::ILayerContext_Real::FindWindow
          (ILayerContext_Real *this,uint param_1,__DFB_CoreWindow **param_2)

{
  __DFB_CoreWindow *p_Var1;

  p_Var1 = (__DFB_CoreWindow *)dfb_layer_context_find_window(*(undefined4 *)(this + 8));
  if (p_Var1 == (__DFB_CoreWindow *)0x0) {
    return 0x192fa3bc;
  }
  *param_2 = p_Var1;
  return 0;
}
