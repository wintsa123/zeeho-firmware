// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::setCursor、FUN_418ffe4e、QTextBrowser::anchorClicked、QUrl::~QUrl，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fed24
// 地址：0x418fed24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fed24(int param_1,int *param_2,undefined4 param_3)

{
  QTextBrowser *this;
  int *piStack_1c;
  undefined4 uStack_18;

  if (*(int *)(*param_2 + 4) != 0) {
    this = *(QTextBrowser **)(param_1 + 4);
    piStack_1c = param_2;
    uStack_18 = param_3;
    QWidget::setCursor(*(QCursor **)(param_1 + 0x150));
    FUN_418ffe4e((QUrl *)&piStack_1c,param_1,param_2);
    if (*(char *)(param_1 + 0x1d7) == '\0') {
      QTextBrowser::anchorClicked(this,(QUrl *)&piStack_1c);
    }
    else {
      *(undefined1 *)(param_1 + 0x1d4) = 0;
      QTextBrowser::anchorClicked(this,(QUrl *)&piStack_1c);
      if (*(char *)(param_1 + 0x1d4) == '\0') {
        (**(code **)(*(int *)this + 0xec))(this,(QUrl *)&piStack_1c);
      }
    }
    QUrl::~QUrl((QUrl *)&piStack_1c);
  }
  return;
}
