// 功能：析构 SpHandsfree 对象。
// 名称：~SpHandsfree
// 地址：0x23d18
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::~SpHandsfree() */

SpHandsfree * __thiscall SpHandsfree::~SpHandsfree(SpHandsfree *this)

{
  *(undefined ***)this = &PTR__SpHandsfree_00042b58;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000435dc);
  if ((DAT_000435f4 != (SpHandsfree *)0x0) && (DAT_000435f4 == this)) {
    DAT_000435f4 = (SpHandsfree *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435dc);
  return this;
}
