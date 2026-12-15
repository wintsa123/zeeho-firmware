// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2e990
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::~Vector() */

Vector<android::sp<android::BufferedTextOutput::BufferState>> * __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this)

{
  *(undefined ***)this = &PTR__Vector_00045b04;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return this;
}
