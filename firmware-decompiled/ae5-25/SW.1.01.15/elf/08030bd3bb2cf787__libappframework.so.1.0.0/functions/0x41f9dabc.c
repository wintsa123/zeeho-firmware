// 功能：构造 activityRuningInfo 对象。
// 名称：activityRuningInfo
// 地址：0x41f9dabc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::activityRuningInfo::activityRuningInfo() */

activityRuningInfo * __thiscall
spappframework::activityRuningInfo::activityRuningInfo(activityRuningInfo *this)

{
  QString aQStack_2c [4];
  undefined4 local_28 [2];
  undefined4 local_20;

  QString::QString(aQStack_2c,"runA");
  local_20 = 0x80000000;
  local_28[0] = 0;
  EventPrivateData::EventPrivateData((EventPrivateData *)this,aQStack_2c,(QVariant *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  *(undefined ***)this = &PTR__activityRuningInfo_41fbd0dc;
  *(undefined4 **)(this + 0x18) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  return this;
}
