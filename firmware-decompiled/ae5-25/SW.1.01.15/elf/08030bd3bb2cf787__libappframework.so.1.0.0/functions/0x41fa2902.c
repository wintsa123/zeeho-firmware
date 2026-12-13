// 功能：ActivityProperty：设置 Priority。
// 名称：setPriority
// 地址：0x41fa2902
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::setPriority(spappframework::TRIGGER_PRIORITY) */

void __thiscall
spappframework::ActivityProperty::setPriority(ActivityProperty *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x18) = param_2;
  return;
}
