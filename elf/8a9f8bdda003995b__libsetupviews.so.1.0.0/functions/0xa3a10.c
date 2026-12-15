// 功能：SmartPhoneListView::specialItemClicked：取特殊项的 0x106/0x107 角色整数并打印 onoff item 日志，调用手机管理器的虚方法处理开关点击，返回成功时调用 updateModel 刷新列表。
// 名称：specialItemClicked
// 地址：0xa3a10
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::specialItemClicked(QStandardItem*, QVariant) */

void __thiscall
SmartPhoneListView::specialItemClicked(SmartPhoneListView *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  QDebug aQStack_58 [4];
  QString aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  AutoPrint aAStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  AutoPrint::AutoPrint(aAStack_48,"[LISTVIEW]","specialItemClicked");
  if ((param_1 != (int *)0x0) && (*(int *)(this + 0x1c) != 0)) {
    (**(code **)(*param_1 + 8))((QVariant *)&local_40,param_1,0x106);
    iVar1 = QVariant::toInt((bool *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    (**(code **)(*param_1 + 8))((QVariant *)&local_40,param_1,0x107);
    uVar2 = QVariant::toInt((bool *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    local_40 = 1;
    uStack_3c = 0x160;
    local_38 = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
    local_34 = "void SmartPhoneListView::specialItemClicked(QStandardItem*, QVariant)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"onoff item.");
    QString::number((int)aQStack_54,iVar1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_54);
    QDebug::QDebug(aQStack_50,pQVar3);
    ::operator<<(aQStack_4c,aQStack_50,param_3);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    QString::~QString(aQStack_54);
    QDebug::~QDebug(aQStack_58);
    piVar5 = *(int **)(this + 0x1c);
    pcVar6 = *(code **)(*piVar5 + 0x44);
    uVar4 = QVariant::toBool();
    iVar1 = (*pcVar6)(piVar5,iVar1,uVar4,uVar2);
    if (iVar1 == 1) {
      updateModel(this);
    }
  }
  AutoPrint::~AutoPrint(aAStack_48);
  return;
}
