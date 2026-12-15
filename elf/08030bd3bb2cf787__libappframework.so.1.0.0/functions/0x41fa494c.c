// 功能：UIManagerIpml：读取 UIHerarchy。
// 名称：getUIHerarchy
// 地址：0x41fa494c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::getUIHerarchy(spappframework::UIHerarchy) const */

undefined4 __thiscall
spappframework::UIManagerIpml::getUIHerarchy(UIManagerIpml *this,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(undefined4 *)this;
  case 1:
    return *(undefined4 *)(this + 8);
  case 2:
    return *(undefined4 *)(this + 0x10);
  case 3:
    return *(undefined4 *)(this + 0xc);
  default:
    return 0;
  }
}
