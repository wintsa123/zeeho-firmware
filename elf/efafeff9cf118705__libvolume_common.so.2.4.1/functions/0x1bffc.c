// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x1bffc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<volume::VolumeManagerNotifierProxy>::~sp(sp<volume::VolumeManagerNotifierProxy> *this)

{
  ~sp(this);
  return;
}
