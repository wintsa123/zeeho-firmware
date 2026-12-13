// 功能：析构 UIManagerIpml 对象。
// 名称：~UIManagerIpml
// 地址：0x41fa4b48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::~UIManagerIpml() */

UIManagerIpml * __thiscall spappframework::UIManagerIpml::~UIManagerIpml(UIManagerIpml *this)

{
  if (*(int *)(this + 0x58) != 0) {
    FUN_41fa4a0c();
  }
  if (*(int *)(this + 4) != 0) {
    FUN_41fa4a0c();
  }
  return this;
}
