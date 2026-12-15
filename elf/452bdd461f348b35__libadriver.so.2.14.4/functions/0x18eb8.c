// 功能：析构 SpAdcWithAec 对象。
// 名称：~SpAdcWithAec
// 地址：0x18eb8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithAec::~SpAdcWithAec() */

SpAdcWithAec * __thiscall SpAdcWithAec::~SpAdcWithAec(SpAdcWithAec *this)

{
  *(undefined ***)this = &PTR__SpAdcWithAec_00042a40;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043540);
  if ((DAT_00043558 != (SpAdcWithAec *)0x0) && (DAT_00043558 == this)) {
    DAT_00043558 = (SpAdcWithAec *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043540);
  return this;
}
