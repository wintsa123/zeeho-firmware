// 功能：构造 map 对象。
// 名称：map
// 地址：0x11aec
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::map<audio_converter::SampleChannel, audio_converter::SampleChannelParam,
   std::less<audio_converter::SampleChannel>,
   std::allocator<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> >
   >::map(std::initializer_list<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> >, std::less<audio_converter::SampleChannel> const&,
   std::allocator<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> > const&) */

int std::
    map<audio_converter::SampleChannel,audio_converter::SampleChannelParam,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
    ::map(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;
  _Rb_tree_node_base *p_Var9;
  int local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var9 = (_Rb_tree_node_base *)(param_1 + 4);
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var9;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var9;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar2 = param_2;
LAB_00011b1a:
  piVar1 = piVar2;
  if (param_2 + param_3 * 6 == piVar1) {
    return param_1;
  }
  piVar2 = piVar1 + 6;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (p_Var7 = *(_Rb_tree_node_base **)(param_1 + 0x10),
     *piVar1 <= *(int *)(*(_Rb_tree_node_base **)(param_1 + 0x10) + 0x10))) goto LAB_00011b32;
  goto LAB_00011b44;
LAB_00011b32:
  _Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
  ::_M_get_insert_unique_pos((SampleChannel *)&local_30);
  if (p_Stack_2c == (_Rb_tree_node_base *)0x0) goto LAB_00011b1a;
  p_Var7 = p_Stack_2c;
  if (local_30 == 0) {
LAB_00011b44:
    if (p_Var9 != p_Var7) {
      if (*piVar1 < *(int *)(p_Var7 + 0x10)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      goto LAB_00011b5a;
    }
  }
  bVar8 = true;
LAB_00011b5a:
  p_Var3 = operator_new(0x28);
  iVar4 = piVar1[1];
  iVar5 = piVar1[2];
  iVar6 = piVar1[3];
  *(int *)(p_Var3 + 0x10) = *piVar1;
  *(int *)(p_Var3 + 0x14) = iVar4;
  *(int *)(p_Var3 + 0x18) = iVar5;
  *(int *)(p_Var3 + 0x1c) = iVar6;
  iVar4 = piVar1[5];
  *(int *)(p_Var3 + 0x20) = piVar1[4];
  *(int *)(p_Var3 + 0x24) = iVar4;
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var3,p_Var7,p_Var9);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  goto LAB_00011b1a;
}
