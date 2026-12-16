// 功能：ECAudioPlayManage：设置 AudioCacheTime。
// 名称：setAudioCacheTime
// 地址：0x417ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayManage::setAudioCacheTime(unsigned int) */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::setAudioCacheTime(ECAudioPlayManage *this,uint param_1)

{
  _Rb_tree_node_base *p_Var1;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0x6c); p_Var1 != (_Rb_tree_node_base *)(this + 100);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    *(uint *)(p_Var1 + 0x14) = param_1;
  }
  return;
}
