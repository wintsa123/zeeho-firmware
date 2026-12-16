// 功能：构造 RideInfo_t 对象。
// 名称：RideInfo_t
// 地址：0x12afc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideInfo_t::RideInfo_t(RideInfo_t const&) */

RideInfo_t * __thiscall RideInfo_t::RideInfo_t(RideInfo_t *this,RideInfo_t *param_1)

{
  RefCount *pRVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  pRVar1 = *(RefCount **)(param_1 + 0x20);
  *(RefCount **)(this + 0x20) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x24);
  *(RefCount **)(this + 0x24) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 0x28);
  *(RefCount **)(this + 0x28) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  return this;
}
