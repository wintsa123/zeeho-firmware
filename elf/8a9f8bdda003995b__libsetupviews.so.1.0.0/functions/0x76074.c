// 功能：构造 WifiProxy 对象。
// 名称：WifiProxy
// 地址：0x76074
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::WifiProxy(QObject*) */

WifiProxy * __thiscall WifiProxy::WifiProxy(WifiProxy *this,QObject *param_1)

{
  undefined4 uVar1;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00188ad8;
  uVar1 = WifiControl::getInstance();
  *(undefined4 *)(this + 8) = uVar1;
  return this;
}
