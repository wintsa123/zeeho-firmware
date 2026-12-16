// 功能：BaseBar：隐藏 CPAABtn。
// 名称：hideCPAABtn
// 地址：0x41e95f04
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::hideCPAABtn() */

void __thiscall BaseBar::hideCPAABtn(BaseBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(this + 0x18) != 0) {
    local_24 = 1;
    uStack_20 = 0x133;
    local_1c = "base/basebar.cpp";
    local_18 = "void BaseBar::hideCPAABtn()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    QDebug::operator<<(pQVar1,"[BaseBar]hideCPAABtn..");
    QDebug::~QDebug(aQStack_28);
    QWidget::hide();
  }
  return;
}
