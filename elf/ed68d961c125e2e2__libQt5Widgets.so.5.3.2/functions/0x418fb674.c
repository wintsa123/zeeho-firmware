// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QTabWidget::minimumSizeHint、setUpLayout、FUN_418facf8、QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame、initStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418fb674
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::minimumSizeHint() const */

void QTabWidget::minimumSizeHint(void)

{
  QPalette *pQVar1;
  int *piVar2;
  QTabWidget *in_r1;
  int iVar3;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [8];
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  QApplication aQStack_9c [8];
  QStyleOptionTabWidgetFrame aQStack_94 [8];
  undefined4 local_8c;
  QPalette aQStack_70 [80];

  iVar3 = *(int *)(in_r1 + 4);
  local_cc = 0;
  uStack_c8 = 0;
  local_c4 = 0;
  uStack_c0 = 0;
  if (*(int **)(iVar3 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x128) + 0x3c))(&local_d8);
    local_cc = local_d8;
    uStack_c8 = uStack_d4;
  }
  if (*(int **)(iVar3 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 300) + 0x3c))(&local_d8);
    local_c4 = local_d8;
    uStack_c0 = uStack_d4;
  }
  if (*(char *)(iVar3 + 0x118) == '\0') {
    setUpLayout(in_r1,true);
  }
  (**(code **)(**(int **)(iVar3 + 0x104) + 0x3c))(auStack_bc);
  (**(code **)(**(int **)(iVar3 + 0x100) + 0x3c))(auStack_b4);
  FUN_418facf8(auStack_ac,*(uint *)(iVar3 + 0x11c) < 2,&local_cc,&local_c4,auStack_bc,auStack_b4);
  QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame(aQStack_94);
  initStyleOption(in_r1,aQStack_94);
  pQVar1 = (QPalette *)QWidget::palette((QWidget *)in_r1);
  QPalette::operator=(aQStack_70,pQVar1);
  local_8c = 0;
  piVar2 = (int *)QWidget::style((QWidget *)in_r1);
  (**(code **)(*piVar2 + 0x74))(auStack_a4,piVar2,0x11,aQStack_94,auStack_ac);
  QApplication::globalStrut(aQStack_9c);
  FUN_4187ea64();
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_94);
  return;
}
