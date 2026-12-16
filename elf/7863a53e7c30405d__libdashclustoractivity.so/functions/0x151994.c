// 功能：构造 BtPhone 对象。
// 名称：BtPhone
// 地址：0x151994
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::BtPhone(QRect, QString, QWidget*) */

BtPhone * __thiscall
BtPhone::BtPhone(BtPhone *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  RefCount *local_2c [2];

  local_2c[0] = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_2c[0]);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)local_2c,param_7);
  QString::~QString((QString *)local_2c);
  *(undefined ***)this = &PTR_metaObject_0212e5b4;
  *(undefined **)(this + 8) = &DAT_0212e6f8;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xdc] = (BtPhone)0x0;
  *(undefined4 **)(this + 0xc4) = &QListData::shared_null;
  *(undefined4 **)(this + 200) = &QListData::shared_null;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 **)(this + 0xe0) = &QArrayData::shared_null;
  this[0xe4] = (BtPhone)0x1;
  QWidget::setGeometry((QRect *)this);
  return this;
}
