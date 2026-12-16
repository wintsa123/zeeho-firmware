// 功能：实现 platformNativeInterface：处理相关业务逻辑；调用 QGuiApplication::platformNativeInterface，根据条件分支处理，返回处理结果。
// 名称：platformNativeInterface
// 地址：0x41adf0ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::platformNativeInterface() */

void QGuiApplication::platformNativeInterface(void)

{
  if (QGuiApplicationPrivate::platform_integration == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41adf0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x38))();
  return;
}
