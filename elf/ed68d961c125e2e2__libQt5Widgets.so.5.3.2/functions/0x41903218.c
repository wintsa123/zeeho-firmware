// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractButton::icon、QIcon::isNull、QIcon::~QIcon、QWidget::style、QFontMetrics::QFontMetrics，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41903218
// 地址：0x41903218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41903218(int *param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QFontMetrics aQStack_38 [4];
  int iStack_34;
  int local_30;
  int local_2c;

  QAbstractButton::icon();
  iVar2 = QIcon::isNull();
  QIcon::~QIcon((QIcon *)&local_30);
  if (iVar2 == 0) {
    piVar3 = (int *)QWidget::style(param_2);
    iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0x41,0,*(undefined4 *)(*(int *)(param_2 + 4) + 8));
    iVar5 = iVar2 + 10;
    iVar2 = iVar2 + 8;
  }
  else {
    iVar2 = 8;
    iVar5 = 8;
  }
  QFontMetrics::QFontMetrics(aQStack_38,(QFont *)(*(int *)(param_2 + 0x14) + 0x28));
  QAbstractButton::text();
  QFontMetrics::size((int)&local_30,(QString *)aQStack_38,0x800,&iStack_34);
  iVar1 = local_30;
  iVar4 = local_2c + 8;
  FUN_4186e0ca(&iStack_34);
  QFontMetrics::~QFontMetrics(aQStack_38);
  QApplication::globalStrut((QApplication *)&local_30);
  if (local_2c < iVar4) {
    local_2c = iVar4;
  }
  if (iVar5 + iVar1 < local_30) {
    *param_1 = local_30;
  }
  else {
    *param_1 = iVar5 + iVar1;
  }
  if (local_2c < iVar2) {
    param_1[1] = iVar2;
  }
  else {
    param_1[1] = local_2c;
  }
  return param_1;
}
