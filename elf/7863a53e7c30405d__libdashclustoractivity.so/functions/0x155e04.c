// 功能：构造 WifiDevice 对象。
// 名称：WifiDevice
// 地址：0x155e04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::WifiDevice(QRect, QString, QWidget*) */

WifiDevice * __thiscall
WifiDevice::WifiDevice
          (WifiDevice *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  RefCount *local_3c [5];

  local_3c[0] = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_3c[0]);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)local_3c,param_7);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  QString::~QString((QString *)local_3c);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined ***)this = &PTR_metaObject_0212e744;
  *(undefined **)(this + 8) = &DAT_0212e888;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = uVar1;
  *(undefined4 *)(this + 0xc4) = uVar2;
  *(undefined4 *)(this + 200) = uVar3;
  *(undefined4 *)(this + 0xcc) = uVar4;
  *(undefined4 *)(this + 0xd0) = uVar1;
  *(undefined4 *)(this + 0xd4) = uVar2;
  *(undefined4 *)(this + 0xd8) = uVar1;
  *(undefined4 *)(this + 0xdc) = uVar2;
  QString::QString((QString *)(this + 0xc0),(char *)0x0);
  *(undefined4 **)(this + 200) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xcc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xdc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd0) = &QListData::shared_null;
  *(undefined4 **)(this + 0xd4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xe0) = uVar1;
  *(undefined4 *)(this + 0xe4) = uVar2;
  *(undefined4 *)(this + 0xe8) = uVar3;
  *(undefined4 *)(this + 0xec) = uVar4;
  *(undefined4 *)(this + 0xf8) = uVar1;
  *(undefined4 *)(this + 0xfc) = uVar2;
  *(undefined4 **)(this + 0xe0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xe8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xec) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xf0) = &QListData::shared_null;
  *(undefined4 **)(this + 0xf4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xfc) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x100) = uVar1;
  *(undefined4 *)(this + 0x104) = uVar2;
  *(undefined4 *)(this + 0x108) = uVar3;
  *(undefined4 *)(this + 0x10c) = uVar4;
  *(undefined4 *)(this + 0x118) = uVar1;
  *(undefined4 *)(this + 0x11c) = uVar2;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 **)(this + 0x124) = &QListData::shared_null;
  *(undefined4 **)(this + 0x100) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x108) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x110) = &QListData::shared_null;
  *(undefined4 **)(this + 0x114) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x11c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x128) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x130) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x134) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x138) = &QListData::shared_null;
  *(undefined4 **)(this + 0x13c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x144) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x148) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x150) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x154) = &QArrayData::shared_null;
  this[0x168] = (WifiDevice)0x0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 **)(this + 0x158) = &QListData::shared_null;
  *(undefined4 **)(this + 0x15c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x164) = &QArrayData::shared_null;
  QWidget::setGeometry((QRect *)this);
  return this;
}
