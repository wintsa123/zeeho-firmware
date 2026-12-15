// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCommonStyle::polish、QStyle::proxy、QObject::installEventFilter、QGuiApplication::palette、FUN_4188a9c6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418bab04
// 地址：0x418bab04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bab04(QApplication *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QPalette aQStack_20 [12];

  QCommonStyle::polish(param_1);
  iVar3 = *(int *)(param_1 + 4);
  piVar1 = (int *)QStyle::proxy((QStyle *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x29,0,0,0);
  if ((iVar2 == 0) && (param_2 != (QObject *)0x0)) {
    QObject::installEventFilter(param_2);
  }
  QGuiApplication::palette();
  piVar1 = (int *)FUN_4188a9c6(aQStack_20,0xc);
  QColor::operator=((QColor *)(iVar3 + 0xa4),(QColor *)(*piVar1 + 8));
  QPalette::~QPalette(aQStack_20);
  QGuiApplication::palette();
  piVar1 = (int *)FUN_4188a9c6(aQStack_20,0xc);
  QColor::operator=((QColor *)(iVar3 + 0xb4),(QColor *)(*piVar1 + 8));
  QPalette::~QPalette(aQStack_20);
  QGuiApplication::palette();
  piVar1 = (int *)FUN_41897a24(aQStack_20);
  QColor::operator=((QColor *)(iVar3 + 0xc4),(QColor *)(*piVar1 + 8));
  QPalette::~QPalette(aQStack_20);
  QGuiApplication::palette();
  piVar1 = (int *)FUN_41897a24(aQStack_20);
  QColor::operator=((QColor *)(iVar3 + 0xd4),(QColor *)(*piVar1 + 8));
  QPalette::~QPalette(aQStack_20);
  QGuiApplication::palette();
  piVar1 = (int *)FUN_418beaea(aQStack_20);
  QColor::operator=((QColor *)(iVar3 + 0x94),(QColor *)(*piVar1 + 8));
  QPalette::~QPalette(aQStack_20);
  return;
}
