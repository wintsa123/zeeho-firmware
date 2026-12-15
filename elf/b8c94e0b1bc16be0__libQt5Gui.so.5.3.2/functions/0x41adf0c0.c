// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：queryKeyboardModifiers
// 地址：0x41adf0c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::queryKeyboardModifiers() */

void QGuiApplication::queryKeyboardModifiers(void)

{
                    /* WARNING: Could not recover jumptable at 0x41adf0ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x48))();
  return;
}
