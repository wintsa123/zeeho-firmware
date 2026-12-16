// 功能：SetupListView::setupItemChanged：条目数据变化时打印其 flags 与 isEnable，读取 data(0x104) 后调用 specailItemDataChanged 同步对应的滑块/开关控件。
// 名称：setupItemChanged
// 地址：0x685e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::setupItemChanged(QStandardItem*) */

void __thiscall SetupListView::setupItemChanged(SetupListView *this,QStandardItem *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  uint uVar3;
  QDebug aQStack_70 [4];
  int local_6c;
  QDebug aQStack_68 [4];
  int local_64;
  QDebug aQStack_60 [16];
  QVariant aQStack_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if (param_1 != (QStandardItem *)0x0) {
    local_40 = 1;
    uStack_3c = 0xab;
    local_38 = "src/setupmodel/setuplistview.cpp";
    local_34 = "void SetupListView::setupItemChanged(QStandardItem*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupListView]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setupItemChanged");
    QTextStream::operator<<(*(QTextStream **)pQVar1,0xab);
    piVar2 = (int *)QDebug::maybeSpace(pQVar1);
    local_64 = *piVar2;
    *(int *)(local_64 + 0xc) = *(int *)(local_64 + 0xc) + 1;
    (**(code **)(*(int *)param_1 + 8))(aQStack_50,param_1,0x102);
    ::operator<<(aQStack_60,(QDebug *)&local_64,aQStack_50);
    QDebug::~QDebug(aQStack_60);
    QVariant::~QVariant(aQStack_50);
    QDebug::~QDebug((QDebug *)&local_64);
    QDebug::~QDebug(aQStack_68);
    (**(code **)(*(int *)param_1 + 8))(aQStack_60,param_1,0x104);
    uVar3 = QStandardItem::flags();
    uVar3 = (uVar3 & 0x3f) >> 5;
    local_40 = 1;
    uStack_3c = 0xaf;
    local_38 = "src/setupmodel/setuplistview.cpp";
    local_34 = "void SetupListView::setupItemChanged(QStandardItem*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupListView]");
    piVar2 = (int *)QDebug::operator<<(pQVar1,"setupItemChanged");
    local_6c = *piVar2;
    *(int *)(local_6c + 0xc) = *(int *)(local_6c + 0xc) + 1;
    (**(code **)(*(int *)param_1 + 8))(aQStack_50,param_1,0x102);
    ::operator<<(aQStack_68,(QDebug *)&local_6c,aQStack_50);
    ::operator<<((QDebug *)&local_64,aQStack_68,aQStack_60);
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"isEnable");
    QDebug::operator<<(pQVar1,SUB41(uVar3,0));
    QDebug::~QDebug((QDebug *)&local_64);
    QDebug::~QDebug(aQStack_68);
    QVariant::~QVariant(aQStack_50);
    QDebug::~QDebug((QDebug *)&local_6c);
    QDebug::~QDebug(aQStack_70);
    QVariant::QVariant((QVariant *)&local_40,(QVariant *)aQStack_60);
    specailItemDataChanged(this,param_1,(QVariant *)&local_40,uVar3);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)aQStack_60);
  }
  return;
}
