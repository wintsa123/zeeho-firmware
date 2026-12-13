// 功能：构造 ActivityInfo_ 对象。
// 名称：ActivityInfo_
// 地址：0x41f9e670
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityInfo_::ActivityInfo_(spappframework::ActivityInfo_ const&) */

ActivityInfo_ * __thiscall
spappframework::ActivityInfo_::ActivityInfo_(ActivityInfo_ *this,ActivityInfo_ *param_1)

{
  RefCount *pRVar1;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 4);
  *(RefCount **)(this + 4) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  QList<QString>::QList((QList *)(this + 8));
  return this;
}
