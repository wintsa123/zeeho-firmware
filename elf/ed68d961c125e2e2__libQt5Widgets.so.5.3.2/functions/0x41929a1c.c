// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::disconnect、FUN_4186e0fe、QObject::removeEventFilter、QWidget::hide、FUN_419299d2，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41929a1c
// 地址：0x41929a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929a1c(int param_1,QObject *param_2,undefined4 param_3)

{
  int *piVar1;

  if (param_2 == (QObject *)0x0) {
    return;
  }
  QObject::disconnect(param_2,"2destroyed(QObject*)",*(QObject **)(param_1 + 4),
                      "1editorDestroyed(QObject*)");
  FUN_4186e0fe(param_1 + 400);
  QObject::removeEventFilter(param_2);
  QWidget::hide((QWidget *)param_2);
  piVar1 = (int *)FUN_419299d2(param_1,param_3);
  if (piVar1 == (int *)0x0) {
    QObject::deleteLater();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41929a62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))(piVar1,param_2,param_3);
  return;
}
