// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x14674
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::Mutex::~Mutex() */

Mutex * __thiscall android::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
