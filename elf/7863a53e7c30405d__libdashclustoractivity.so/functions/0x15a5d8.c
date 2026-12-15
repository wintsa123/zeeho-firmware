// 功能：构造 WifiConnect 对象。
// 名称：WifiConnect
// 地址：0x15a5d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::WifiConnect(QRect, QString, QWidget*) */

WifiConnect * __thiscall
WifiConnect::WifiConnect
          (WifiConnect *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  RefCount *local_34;

  local_34 = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_34);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)&local_34,param_7);
  QString::~QString((QString *)&local_34);
  *(undefined ***)this = &PTR_metaObject_0212e8d4;
  *(undefined **)(this + 8) = &DAT_0212ea18;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 **)(this + 0xc4) = &QListData::shared_null;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 **)(this + 0xd8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xdc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xf8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xfc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 200) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xe4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xe8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xf0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xf4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x104) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x108) = 0;
  QString::QString((QString *)(this + 0x110),"");
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  QTimer::QTimer((QTimer *)(this + 0x120),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x138),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x150),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x168),(QObject *)0x0);
  *(WifiConnect **)(this + 0x180) = this + 0x188;
  *(undefined4 *)(this + 0x184) = 0;
  this[0x188] = (WifiConnect)0x0;
  *(WifiConnect **)(this + 0x198) = this + 0x1a0;
  *(undefined4 *)(this + 0x19c) = 0;
  this[0x1a0] = (WifiConnect)0x0;
  *(undefined2 *)(this + 0x1b0) = 0;
  this[0x1b2] = (WifiConnect)0x0;
  QWidget::setGeometry((QRect *)this);
  return this;
}
