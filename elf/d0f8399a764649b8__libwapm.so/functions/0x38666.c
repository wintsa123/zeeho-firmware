// 功能：实现 stream_data_changed：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::stream_data_changed、ProcessingComponent::is_component_enabled，操作全局量 LAB_00038686，根据条件分支处理，包含循环遍历。
// 名称：stream_data_changed
// 地址：0x38666
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::stream_data_changed() const */

byte __thiscall webrtc::AudioProcessingImpl::stream_data_changed(AudioProcessingImpl *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  AudioProcessingImpl *pAVar4;

  iVar3 = 0;
  for (pAVar4 = *(AudioProcessingImpl **)(this + 0x24); pAVar4 != this + 0x24;
      pAVar4 = *(AudioProcessingImpl **)pAVar4) {
    iVar2 = ProcessingComponent::is_component_enabled(*(ProcessingComponent **)(pAVar4 + 8));
    if (iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
  }
  if (iVar3 == 0) {
LAB_00038686:
    bVar1 = 0;
  }
  else {
    if (iVar3 == 1) {
      iVar3 = (**(code **)(**(int **)(this + 0x18) + 4))();
      if (iVar3 != 0) goto LAB_00038686;
    }
    else if ((iVar3 != 2) || (iVar3 = (**(code **)(**(int **)(this + 0x18) + 4))(), iVar3 == 0)) {
      return 1;
    }
    bVar1 = (**(code **)(**(int **)(this + 0x20) + 4))();
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
