// 功能：析构 Looper 对象。
// 名称：~Looper
// 地址：0x1e8e4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::~Looper() */

Looper * __thiscall android::Looper::~Looper(Looper *this)

{
  *(undefined ***)this = &PTR__Looper_00032e7c;
  close(*(int *)(this + 0xc));
  close(*(int *)(this + 0x10));
  close(*(int *)(this + 0x44));
  Vector<android::Looper::Response>::~Vector((Vector<android::Looper::Response> *)(this + 0x5c));
  SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *)(this + 0x48))
  ;
  Vector<android::Looper::MessageEnvelope>::~Vector
            ((Vector<android::Looper::MessageEnvelope> *)(this + 0x2c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
  RefBase::~RefBase((RefBase *)this);
  return this;
}
