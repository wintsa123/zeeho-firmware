// 功能：构造 activityRuningInfo 对象。
// 名称：activityRuningInfo
// 地址：0x41f9db30
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::activityRuningInfo::activityRuningInfo(QString const&,
   spappframework::PRESENT_PERIOD&) */

activityRuningInfo * __thiscall
spappframework::activityRuningInfo::activityRuningInfo
          (activityRuningInfo *this,QString *param_1,PRESENT_PERIOD *param_2)

{
  RefCount *this_00;
  QString aQStack_34 [4];
  undefined4 local_30 [2];
  undefined4 local_28;

  QString::QString(aQStack_34,"runA");
  local_28 = 0x80000000;
  local_30[0] = 0;
  EventPrivateData::EventPrivateData((EventPrivateData *)this,aQStack_34,(QVariant *)local_30);
  QVariant::~QVariant((QVariant *)local_30);
  QString::~QString(aQStack_34);
  this_00 = *(RefCount **)param_1;
  *(RefCount **)(this + 0x18) = this_00;
  *(undefined ***)this = &PTR__activityRuningInfo_41fbd0dc;
  QtPrivate::RefCount::ref(this_00);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_2;
  return this;
}
