// 功能：析构 AudioProcessingImpl 对象。
// 名称：~AudioProcessingImpl
// 地址：0x388cc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::~AudioProcessingImpl() */

AudioProcessingImpl * __thiscall
webrtc::AudioProcessingImpl::~AudioProcessingImpl(AudioProcessingImpl *this)

{
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *this_00;
  int *piVar1;
  void *pvVar2;

  *(undefined ***)this = &PTR_ChangeUniqueId_0005b56c;
  while (this_00 = *(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
                     **)(this + 0x24),
        this_00 !=
        (_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *)
        (this + 0x24)) {
    piVar1 = *(int **)(this_00 + 8);
    (**(code **)(*piVar1 + 0xc))(piVar1);
    (**(code **)(*piVar1 + 4))(piVar1);
    pvVar2 = *(void **)(this + 0x24);
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + -1;
    std::__detail::_List_node_base::_M_unhook();
    operator_delete(pvVar2);
  }
  if (*(int **)(this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x30) + 4))();
  }
  *(undefined4 *)(this + 0x30) = 0;
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
    *(undefined4 *)(this + 0x34) = 0;
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  std::__cxx11::
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::_M_clear
            (this_00);
  return this;
}
