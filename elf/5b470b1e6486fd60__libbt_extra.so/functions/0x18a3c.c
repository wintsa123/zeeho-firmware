// 功能：析构 ImplAudioRecorderAdapter 对象。
// 名称：~ImplAudioRecorderAdapter
// 地址：0x18a3c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::~ImplAudioRecorderAdapter() */

ImplAudioRecorderAdapter * __thiscall
ImplAudioRecorderAdapter::~ImplAudioRecorderAdapter(ImplAudioRecorderAdapter *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return this;
}
