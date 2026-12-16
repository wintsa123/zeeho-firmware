// 功能：实现 SetIndexTranslation：设置、写入或发送数据；调用 DirectFB::IGraphicsState_Real::SetIndexTranslation、dfb_state_set_index_translation，返回处理结果。
// 名称：SetIndexTranslation
// 地址：0x3b37c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::SetIndexTranslation(int const*, unsigned int) */

undefined4 DirectFB::IGraphicsState_Real::SetIndexTranslation(int *param_1,uint param_2)

{
  dfb_state_set_index_translation(param_1[2] + 200);
  return 0;
}
