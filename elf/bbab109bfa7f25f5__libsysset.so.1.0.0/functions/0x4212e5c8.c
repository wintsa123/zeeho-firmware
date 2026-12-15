// 功能：FirstFrameMonitor：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4212e5c8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
FirstFrameMonitor::qt_metacall
          (FirstFrameMonitor *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        procFlushDone(this);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
