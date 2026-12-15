// 功能：SetupBongiovi::reutrnBtnClicked：若状态字节 bit0 为 0 则发出 exitSig 并关闭界面、打印退出日志；否则刷新两个模型标签文本、隐藏/显示控件并清除 bit0。
// 名称：reutrnBtnClicked
// 地址：0x9c158
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::reutrnBtnClicked() */

void __thiscall SetupBongiovi::reutrnBtnClicked(SetupBongiovi *this)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (((byte)this[0x2c] & 1) == 0) {
    exitSig(this);
    QObject::deleteLater();
    local_24 = 1;
    uStack_20 = 0x2fb;
    local_1c = "src/extendedview/setupaudioset.cpp";
    local_18 = "void SetupBongiovi::reutrnBtnClicked()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Setup Audio]");
    QDebug::operator<<(pQVar1,"exit bongiovi.");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0x80);
    SetupBongioviModel::getLightStr();
    QLabel::setText(pQVar2);
    QString::~QString((QString *)&local_24);
    pQVar2 = *(QString **)(*(int *)(this + 0x20) + 0xa8);
    SetupBongioviModel::getLightStr();
    QLabel::setText(pQVar2);
    QString::~QString((QString *)&local_24);
    QWidget::hide();
    QWidget::show();
    QWidget::hide();
    this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xfe);
  }
  return;
}
