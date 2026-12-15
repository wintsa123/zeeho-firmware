// 功能：析构 EntranceInfo_t 对象。
// 名称：~EntranceInfo_t
// 地址：0x4212df98
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* EntranceInfo_t::~EntranceInfo_t() */

EntranceInfo_t * __thiscall EntranceInfo_t::~EntranceInfo_t(EntranceInfo_t *this)

{
  QString::~QString((QString *)(this + 8));
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
