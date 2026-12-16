// 功能：OnoffHelpWidget::itemDataChanged：当变更的 item 为当前帮助项时，将 QVariant 转 bool 设为开关按钮状态，并按“未启用”设置按钮禁用。
// 名称：itemDataChanged
// 地址：0xa1a24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::itemDataChanged(QStandardItem*, QVariant, bool) */

void __thiscall
OnoffHelpWidget::itemDataChanged(OnoffHelpWidget *this,int param_1,undefined4 param_3,bool param_4)

{
  bool bVar1;
  QDebug *pQVar2;
  OnoffBtn *this_00;
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1 != 0) && (*(int *)(this + 0x1c) == param_1)) {
    local_34 = 1;
    uStack_30 = 0x8e;
    local_2c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
    local_28 = "void OnoffHelpWidget::itemDataChanged(QStandardItem*, QVariant, bool)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"itemDataChanged");
    QDebug::QDebug(aQStack_3c,pQVar2);
    ::operator<<(aQStack_38,aQStack_3c,param_3);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"isEnable");
    QDebug::operator<<(pQVar2,param_4);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    this_00 = *(OnoffBtn **)(this + 0x18);
    bVar1 = (bool)QVariant::toBool();
    smartPhone::OnoffBtn::setState(this_00,bVar1);
    smartPhone::OnoffBtn::setBtnDisable(*(OnoffBtn **)(this + 0x18),(bool)(param_4 ^ 1));
  }
  return;
}
