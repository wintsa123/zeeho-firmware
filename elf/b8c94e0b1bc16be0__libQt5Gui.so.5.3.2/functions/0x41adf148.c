// 功能：通过表中偏移 0x80 处的函数指针转发调用。
// 名称：processNativeEvent
// 地址：0x41adf148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processNativeEvent(QWindow*, QByteArray const&, void*, long*) */

void QGuiApplicationPrivate::processNativeEvent
               (QWindow *param_1,QByteArray *param_2,void *param_3,long *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x41adf156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x80))();
  return;
}
