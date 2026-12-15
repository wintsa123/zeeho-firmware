// 功能：构造 Mutex 对象。
// 名称：Mutex
// 地址：0x1be40
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::Mutex::Mutex() */

Mutex * __thiscall google::protobuf::internal::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_t *__mutex;

  __mutex = operator_new(0x18);
  *(__pthread_mutex_s **)this = &__mutex->__data;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return this;
}
