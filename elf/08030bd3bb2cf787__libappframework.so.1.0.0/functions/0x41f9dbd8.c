// 功能：析构 activityRuningInfo 对象。
// 名称：~activityRuningInfo
// 地址：0x41f9dbd8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::activityRuningInfo::~activityRuningInfo() */

activityRuningInfo * __thiscall
spappframework::activityRuningInfo::~activityRuningInfo(activityRuningInfo *this)

{
  ~activityRuningInfo(this);
  operator_delete(this,0x20);
  return this;
}
