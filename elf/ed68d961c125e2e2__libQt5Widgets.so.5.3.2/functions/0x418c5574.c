// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QWidget::hide、QObject::deleteLater、FUN_418c553c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c5574
// 地址：0x418c5574
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c5574(int param_1)

{
  void *pvVar1;

  if (*(int *)(param_1 + 0xc) != 0) {
    QBasicTimer::stop();
    QWidget::hide(*(QWidget **)(param_1 + 0xc));
    QObject::deleteLater();
    pvVar1 = *(void **)(param_1 + 0x14);
    if (pvVar1 != (void *)0x0) {
      FUN_418c553c(pvVar1);
      operator_delete(pvVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
