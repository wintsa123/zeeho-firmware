// 功能：升级基类视图初始化：记录日志后按传入字符串列表分别调用 SystemUpgrade::InitWidget 与 Upgrade::InitWidget 初始化两套升级界面。
// 名称：InitWidget
// 地址：0x15e66c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::InitWidget(QList<QString>) */

void SystemUpgradeBaseView::InitWidget(int param_1)

{
  QDebug *this;
  SystemUpgrade *pSVar1;
  Upgrade *pUVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1e;
  local_24 = "../Menu/Upgrade/systemupgradebaseview.cpp";
  local_20 = "void SystemUpgradeBaseView::InitWidget(QList<QString>)";
  local_1c = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<(aQStack_30,"SystemUpgradeBaseView::InitWidget");
  QDebug::operator<<(this,0x1e);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(param_1 + 0x268) == 1) {
    pSVar1 = *(SystemUpgrade **)(param_1 + 0x260);
    QList<QString>::QList((QList *)&local_2c);
    SystemUpgrade::InitWidget(pSVar1,(QList *)&local_2c);
  }
  else {
    pUVar2 = *(Upgrade **)(param_1 + 0x264);
    QList<QString>::QList((QList *)&local_2c);
    Upgrade::InitWidget(pUVar2,(QList *)&local_2c);
  }
  QList<QString>::~QList((QList<QString> *)&local_2c);
  return;
}
