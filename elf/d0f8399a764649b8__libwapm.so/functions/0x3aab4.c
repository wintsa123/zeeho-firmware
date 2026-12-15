// 功能：构造 ProcessingComponent 对象。
// 名称：ProcessingComponent
// 地址：0x3aab4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::ProcessingComponent(webrtc::AudioProcessingImpl const*) */

void __thiscall
webrtc::ProcessingComponent::ProcessingComponent
          (ProcessingComponent *this,AudioProcessingImpl *param_1)

{
  *(undefined **)this = &DAT_0005bb2c;
  *(AudioProcessingImpl **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}
