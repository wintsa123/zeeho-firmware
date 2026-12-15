// 功能：析构 Semaphore 对象。
// 名称：~Semaphore
// 地址：0x161e4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::~Semaphore() */

Semaphore * __thiscall XOSAL::Semaphore::~Semaphore(Semaphore *this)

{
  sem_destroy(*(sem_t **)this);
  free(*(void **)this);
  return this;
}
