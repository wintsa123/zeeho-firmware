// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp<android::MemoryHeapBase>
// 地址：0x27b10
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<android::IMemoryHeap>::sp<android::MemoryHeapBase>
          (sp<android::IMemoryHeap> *this,MemoryHeapBase *param_1)

{
  sp<android::MemoryHeapBase>(this,param_1);
  return;
}
