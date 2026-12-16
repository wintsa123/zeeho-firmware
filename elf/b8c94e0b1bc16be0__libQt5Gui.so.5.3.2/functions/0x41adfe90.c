// 功能：实现 processGestureEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processGestureEvent、QNativeGestureEvent::QNativeGestureEvent、FUN_41ae3b82、QCoreApplication::sendSpontaneousEvent、FUN_41ae33c0，读写参数对象字段，返回处理结果。
// 名称：processGestureEvent
// 地址：0x41adfe90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processGestureEvent(QWindowSystemInterfacePrivate::GestureEvent*) */

void QGuiApplicationPrivate::processGestureEvent(GestureEvent *param_1)

{
  QObject *pQVar1;
  QEvent aQStack_50 [16];
  undefined4 local_40;

  QNativeGestureEvent::QNativeGestureEvent
            (*(QNativeGestureEvent **)(param_1 + 0x34),aQStack_50,*(undefined4 *)(param_1 + 0x20),
             param_1 + 0x24,param_1 + 0x24,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  local_40 = *(undefined4 *)(param_1 + 0x18);
  pQVar1 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
  QCoreApplication::sendSpontaneousEvent(pQVar1,aQStack_50);
  FUN_41ae33c0(aQStack_50);
  return;
}
