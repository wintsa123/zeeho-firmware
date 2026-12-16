// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 std::_Rb_tree_decrement，操作全局量 LAB_00011bd2，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x11ba6
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<audio_converter::SampleFormat, std::pair<audio_converter::SampleFormat const,
   AVSampleFormat>, std::_Select1st<std::pair<audio_converter::SampleFormat const, AVSampleFormat>
   >, std::less<audio_converter::SampleFormat>,
   std::allocator<std::pair<audio_converter::SampleFormat const, AVSampleFormat> >
   >::_M_get_insert_unique_pos(audio_converter::SampleFormat const&) */

SampleFormat *
std::
_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
::_M_get_insert_unique_pos(SampleFormat *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  int *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  bVar1 = true;
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var4 = (_Rb_tree_node_base *)(in_r1 + 4);
  while (p_Var3 = p_Var2, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *in_r2 < *(int *)(p_Var3 + 0x10);
    if (bVar1) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var4 = p_Var3;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == p_Var4) goto LAB_00011bd2;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
  }
  else {
    p_Var2 = p_Var4;
  }
  if (*in_r2 <= *(int *)(p_Var2 + 0x10)) {
    *(_Rb_tree_node_base **)param_1 = p_Var2;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_00011bd2:
  *(undefined4 *)param_1 = 0;
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var4;
  return param_1;
}
