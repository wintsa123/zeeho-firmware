// 功能：SetupItem：读取 SetupType。
// 名称：getSetupType
// 地址：0x64a74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::getSetupType() */

undefined4 __thiscall SetupItem::getSetupType(SetupItem *this)

{
  return *(undefined4 *)(this + 0x10);
}
