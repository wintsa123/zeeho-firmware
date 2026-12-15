// 功能：析构 MemoryDealer 对象。
// 名称：~MemoryDealer
// 地址：0x2f544
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::~MemoryDealer() */

MemoryDealer * __thiscall android::MemoryDealer::~MemoryDealer(MemoryDealer *this)

{
  SimpleBestFitAllocator *this_00;

  this_00 = *(SimpleBestFitAllocator **)(this + 0xc);
  *(undefined ***)this = &PTR__MemoryDealer_00046034;
  if (this_00 != (SimpleBestFitAllocator *)0x0) {
    SimpleBestFitAllocator::~SimpleBestFitAllocator(this_00);
    operator_delete(this_00,0x24);
  }
  sp<android::IMemoryHeap>::~sp((sp<android::IMemoryHeap> *)(this + 8));
  android::RefBase::~RefBase((RefBase *)this);
  return this;
}
