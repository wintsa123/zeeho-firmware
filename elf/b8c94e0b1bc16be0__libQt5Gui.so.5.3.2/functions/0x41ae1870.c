// 功能：实现 processTabletLeaveProximityEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processTabletLeaveProximityEvent、QTabletEvent::QTabletEvent、QCoreApplication::sendSpontaneousEvent、QTabletEvent::~QTabletEvent，读写参数对象字段，返回处理结果。
// 名称：processTabletLeaveProximityEvent
// 地址：0x41ae1870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processTabletLeaveProximityEvent(QWindowSystemInterfacePrivate::TabletLeaveProximityEvent*)
    */

void QGuiApplicationPrivate::processTabletLeaveProximityEvent(TabletLeaveProximityEvent *param_1)

{
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QEvent aQStack_70 [16];
  undefined4 local_60;

  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  QTabletEvent::QTabletEvent
            ((QTabletEvent *)0x0,0,aQStack_70,0xac,&local_80,&local_78,
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0,0,0,0,
             *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  local_60 = *(undefined4 *)(param_1 + 0x18);
  QCoreApplication::sendSpontaneousEvent(QCoreApplication::self,aQStack_70);
  QTabletEvent::~QTabletEvent((QTabletEvent *)aQStack_70);
  return;
}
