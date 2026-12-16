// 功能：ScaleSetSlider::itemDataChanged：当该项为本滑块绑定的 QStandardItem 时，把 QVariant::toInt 结果更新到缓存和标签、设置滑块值，并同步控件使能状态。
// 名称：itemDataChanged
// 地址：0x688ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::itemDataChanged(QStandardItem*, QVariant, bool) */

void __thiscall
ScaleSetSlider::itemDataChanged(ScaleSetSlider *this,int param_1,bool *param_3,int param_4)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  QDebug aQStack_40 [4];
  int local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1 != 0) && (*(int *)(this + 0x24) == param_1)) {
    local_34 = 1;
    uStack_30 = 0x1f7;
    local_2c = "src/setupmodel/setuplistview.cpp";
    local_28 = "void ScaleSetSlider::itemDataChanged(QStandardItem*, QVariant, bool)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupListView]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"itemDataChanged");
    local_3c = *piVar2;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_3c,param_3);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_3c);
    QDebug::~QDebug(aQStack_40);
    iVar3 = QVariant::toInt(param_3);
    if (*(int *)(this + 0x18) != iVar3) {
      *(int *)(this + 0x18) = iVar3;
      refreshLabel(this,iVar3);
      QAbstractSlider::setValue(*(int *)(this + 0x20));
    }
    iVar3 = QWidget::isEnabled((QWidget *)this);
    if (iVar3 != param_4) {
      QWidget::setEnabled(SUB41(this,0));
    }
  }
  return;
}
