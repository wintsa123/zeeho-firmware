// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::locale、QLocale::standaloneMonthName、QLocale::~QLocale、QAbstractButton::setText、QString::number，读写参数对象字段。
// 名称：FUN_418c4d0c
// 地址：0x418c4d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4d0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  QString *pQVar1;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  QWidget::locale();
  QLocale::standaloneMonthName
            (&iStack_20,(QLocale *)&uStack_1c,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x2c),0);
  QLocale::~QLocale((QLocale *)&uStack_1c);
  QAbstractButton::setText(*(QString **)(param_1 + 0x120));
  pQVar1 = *(QString **)(param_1 + 300);
  QString::number((int)&uStack_1c,*(int *)(*(int *)(param_1 + 0x100) + 0x28));
  QAbstractButton::setText(pQVar1);
  FUN_4186e0ca((QLocale *)&uStack_1c);
  QSpinBox::setValue(*(QSpinBox **)(param_1 + 0x130),*(int *)(*(int *)(param_1 + 0x100) + 0x28));
  FUN_4186e0ca(&iStack_20);
  return;
}
