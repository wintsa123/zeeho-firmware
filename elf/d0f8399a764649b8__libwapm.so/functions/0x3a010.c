// 功能：GainControlImpl：设置 stream_analog_level。
// 名称：set_stream_analog_level
// 地址：0x3a010
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::set_stream_analog_level(int) */

undefined4 __thiscall
webrtc::GainControlImpl::set_stream_analog_level(GainControlImpl *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_c;

  this[0x4c] = (GainControlImpl)0x1;
  if ((param_1 < *(int *)(this + 0x28)) || (*(int *)(this + 0x2c) < param_1)) {
    uVar2 = 0xfffffffa;
  }
  else {
    local_c = param_1;
    if ((*(int *)(this + 0x24) == 0) && (param_1 != *(int *)(this + 0x48))) {
      uVar1 = ProcessingComponent::num_handles((ProcessingComponent *)(this + 4));
      std::vector<int,std::allocator<int>>::_M_fill_assign
                ((vector<int,std::allocator<int>> *)(this + 0x3c),uVar1,&local_c);
    }
    uVar2 = 0;
    *(int *)(this + 0x48) = local_c;
  }
  return uVar2;
}
