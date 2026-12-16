// 功能：构造 SmartPhoneDisp_t 对象。
// 名称：SmartPhoneDisp_t
// 地址：0xa0326
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t(SmartPhoneListView::SmartPhoneDisp_t
   const&) */

SmartPhoneDisp_t * __thiscall
SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t
          (SmartPhoneDisp_t *this,SmartPhoneDisp_t *param_1)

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
  return this;
}
