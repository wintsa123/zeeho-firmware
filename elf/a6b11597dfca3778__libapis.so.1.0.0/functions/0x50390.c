// 功能：构造 WifiApP2pInfo 对象。
// 名称：WifiApP2pInfo
// 地址：0x50390
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::WifiApP2pInfo::WifiApP2pInfo(WifiControl::WifiApP2pInfo const&) */

WifiApP2pInfo * __thiscall
WifiControl::WifiApP2pInfo::WifiApP2pInfo(WifiApP2pInfo *this,WifiApP2pInfo *param_1)

{
  RefCount *pRVar1;

  pRVar1 = *(RefCount **)param_1;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = *(RefCount **)(param_1 + 4);
  *(RefCount **)(this + 4) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  this[8] = param_1[8];
  return this;
}
