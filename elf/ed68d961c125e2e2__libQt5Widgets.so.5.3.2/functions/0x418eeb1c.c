// 功能：实现 focusInEvent：处理相关业务逻辑；调用 QMenuBar::focusInEvent、FUN_418ee98a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusInEvent
// 地址：0x418eeb1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::focusInEvent(QFocusEvent*) */

void QMenuBar::focusInEvent(QFocusEvent *param_1)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x128) << 0x1f) < 0) {
    FUN_418ee98a();
    return;
  }
  return;
}
