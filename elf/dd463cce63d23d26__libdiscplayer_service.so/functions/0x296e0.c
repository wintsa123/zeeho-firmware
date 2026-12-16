// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x296e0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spdiscplayer::IDiscPlayerCallback>::~sp(sp<spdiscplayer::IDiscPlayerCallback> *this)

{
  ~sp(this);
  return;
}
