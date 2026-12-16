// 功能：构造 TimeSetting 对象。
// 名称：TimeSetting
// 地址：0x1439fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::TimeSetting(QWidget*) */

TimeSetting * __thiscall TimeSetting::TimeSetting(TimeSetting *this,QWidget *param_1)

{
  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212ddac;
  *(undefined ***)this = &PTR_metaObject_0212dc68;
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x7c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x80) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x84) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x8c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x90) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x94) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x98) = &QArrayData::shared_null;
  return this;
}
