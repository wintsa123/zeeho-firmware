// 功能：通过过程链接表转发对 android::SortedVector::~SortedVector 的调用。
// 名称：~SortedVector
// 地址：0x1bec8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *this)

{
  ~SortedVector(this);
  return;
}
