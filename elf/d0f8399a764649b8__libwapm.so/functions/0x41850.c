// 功能：构造 ListWrapper 对象。
// 名称：ListWrapper
// 地址：0x41850
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::ListWrapper() */

ListWrapper * __thiscall webrtc::ListWrapper::ListWrapper(ListWrapper *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__ListWrapper_0005bd38;
  uVar1 = CriticalSectionWrapper::CreateCriticalSection();
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
