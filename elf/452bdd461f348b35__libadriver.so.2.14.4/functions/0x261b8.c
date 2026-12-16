// 功能：析构 SpRiscSound 对象。
// 名称：~SpRiscSound
// 地址：0x261b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscSound::~SpRiscSound() */

SpRiscSound * __thiscall SpRiscSound::~SpRiscSound(SpRiscSound *this)

{
  ~SpRiscSound(this);
  operator_delete(this,0x24);
  return this;
}
