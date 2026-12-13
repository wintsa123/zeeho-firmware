// 功能：构造 ImplicitRule 对象。
// 名称：ImplicitRule
// 地址：0x41fa48c6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRule::ImplicitRule(QString, spappframework::ImplicitEvent, unsigned char,
   QString, int, int) */

ImplicitRule * __thiscall
spappframework::ImplicitRule::ImplicitRule
          (ImplicitRule *this,undefined4 *param_2,undefined4 param_3,ImplicitRule param_4,
          undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  RefCount *pRVar1;

  pRVar1 = (RefCount *)*param_2;
  *(RefCount **)this = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  *(undefined4 *)(this + 4) = param_3;
  this[8] = param_4;
  pRVar1 = (RefCount *)*param_5;
  *(RefCount **)(this + 0xc) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  *(undefined4 *)(this + 0x10) = param_6;
  *(undefined4 *)(this + 0x14) = param_7;
  return this;
}
