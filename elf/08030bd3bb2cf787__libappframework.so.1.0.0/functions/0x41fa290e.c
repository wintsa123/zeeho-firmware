// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：needPowerResume
// 地址：0x41fa290e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::needPowerResume() */

undefined4 __thiscall spappframework::ActivityProperty::needPowerResume(ActivityProperty *this)

{
  return *(undefined4 *)(this + 0x20);
}
