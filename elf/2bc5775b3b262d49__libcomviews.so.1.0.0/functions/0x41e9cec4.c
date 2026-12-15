// 功能：构造 EntranceInfo_t 对象。
// 名称：EntranceInfo_t
// 地址：0x41e9cec4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* EntranceInfo_t::EntranceInfo_t(EntranceInfo_t const&) */

EntranceInfo_t * __thiscall
EntranceInfo_t::EntranceInfo_t(EntranceInfo_t *this,EntranceInfo_t *param_1)

{
  RefCount *pRVar1;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 4);
  *(RefCount **)(this + 4) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 8);
  *(RefCount **)(this + 8) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}
