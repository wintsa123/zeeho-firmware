// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：qt_paint_device_metric
// 地址：0x41b79bf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_paint_device_metric(QPaintDevice const*, QPaintDevice::PaintDeviceMetric) */

void qt_paint_device_metric(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41b79bfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}
