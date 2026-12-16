// 功能：析构 SpAdcWithRt 对象。
// 名称：~SpAdcWithRt
// 地址：0x19560
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::~SpAdcWithRt() */

SpAdcWithRt * __thiscall SpAdcWithRt::~SpAdcWithRt(SpAdcWithRt *this)

{
  *(undefined ***)this = &PTR__SpAdcWithRt_00042acc;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0004355c);
  if ((DAT_00043574 != (SpAdcWithRt *)0x0) && (DAT_00043574 == this)) {
    DAT_00043574 = (SpAdcWithRt *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0004355c);
  return this;
}
