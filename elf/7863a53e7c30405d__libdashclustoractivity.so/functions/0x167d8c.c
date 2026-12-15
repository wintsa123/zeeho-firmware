// 功能：初始化蓝牙查找控件：创建三个 QTimer 存入 +0xd4/+0xd8/+0xdc，初始化列表模型与视图，有设备时选首行，并调用 +0x9c 对象的虚表 +0x34 与自身虚表 +0x100。
// 名称：InitWidget
// 地址：0x167d8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::InitWidget() */

void __thiscall BtFindDevice::InitWidget(BtFindDevice *this)

{
  QDebug *pQVar1;
  QTimer *pQVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8b;
  local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_18 = "void BtFindDevice::InitWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget");
  QDebug::operator<<(pQVar1,0x8b);
  QDebug::~QDebug(aQStack_28);
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xd4) = pQVar2;
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xd8) = pQVar2;
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xdc) = pQVar2;
  InitListModel(this);
  InitListView(this);
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_24 = 0xffffffff;
  uStack_20 = 0xffffffff;
  iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                    (*(int **)(this + 0xa0),(QSharedPointer<OperatorWidget> *)&local_24);
  if (iVar3 != 0) {
    QTableView::selectRow(*(int *)(this + 0xa8));
  }
  FUN_001668ea(*(undefined4 *)(this + 0x9c),iVar3 != 0);
  local_24 = 0;
  uStack_20 = 0;
  (**(code **)(*(int *)this + 0x100))(this,(QSharedPointer<OperatorWidget> *)&local_24);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_24);
  return;
}
