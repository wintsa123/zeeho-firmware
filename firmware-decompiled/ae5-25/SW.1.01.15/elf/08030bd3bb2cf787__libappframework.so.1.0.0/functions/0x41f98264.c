// 功能：构造 EventPrivateData 对象。
// 名称：EventPrivateData
// 地址：0x41f98264
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::EventPrivateData(QString, QVariant) */

EventPrivateData * __thiscall
EventPrivateData::EventPrivateData(EventPrivateData *this,undefined4 *param_2,QVariant *param_3)

{
  RefCount *this_00;

  *(undefined ***)this = &PTR__EventPrivateData_41fbcffc;
  this_00 = (RefCount *)*param_2;
  *(RefCount **)(this + 4) = this_00;
  QtPrivate::RefCount::ref(this_00);
  QVariant::QVariant((QVariant *)(this + 8),param_3);
  return this;
}
