// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QTabWidget::sizeHint、QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame、initStyleOption、setUpLayout、usesScrollButtons，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x418fb554
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::sizeHint() const */

void QTabWidget::sizeHint(void)

{
  int iVar1;
  int *piVar2;
  QTabWidget *in_r1;
  int iVar3;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [8];
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [8];
  undefined1 auStack_ac [8];
  undefined4 local_a4;
  undefined4 uStack_a0;
  QStyleOptionTabWidgetFrame aQStack_9c [8];
  undefined4 local_94;

  iVar3 = *(int *)(in_r1 + 4);
  local_d4 = 0;
  uStack_d0 = 0;
  local_cc = 0;
  uStack_c8 = 0;
  QStyleOptionTabWidgetFrame::QStyleOptionTabWidgetFrame(aQStack_9c);
  initStyleOption(in_r1,aQStack_9c);
  local_94 = 0;
  if (*(int **)(iVar3 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x128) + 0x38))(&local_e0);
    local_d4 = local_e0;
    uStack_d0 = uStack_dc;
  }
  if (*(int **)(iVar3 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 300) + 0x38))(&local_e0);
    local_cc = local_e0;
    uStack_c8 = uStack_dc;
  }
  if (*(char *)(iVar3 + 0x118) == '\0') {
    setUpLayout(in_r1,true);
  }
  (**(code **)(**(int **)(iVar3 + 0x104) + 0x38))(auStack_c4);
  (**(code **)(**(int **)(iVar3 + 0x100) + 0x38))(&local_bc);
  iVar1 = usesScrollButtons();
  if (iVar1 == 0) {
    iVar1 = QApplication::desktop();
    FUN_41876a52(&local_a4,*(int *)(iVar1 + 0x14) + 0x10);
  }
  else {
    local_a4 = 200;
    uStack_a0 = 200;
  }
  FUN_418dc226(&local_e0,&local_bc,&local_a4);
  local_bc = local_e0;
  uStack_b8 = uStack_dc;
  FUN_418facf8(auStack_b4,*(uint *)(iVar3 + 0x11c) < 2,&local_d4,&local_cc,auStack_c4,&local_bc);
  piVar2 = (int *)QWidget::style((QWidget *)in_r1);
  (**(code **)(*piVar2 + 0x74))(auStack_ac,piVar2,0x11,aQStack_9c,auStack_b4);
  QApplication::globalStrut((QApplication *)&local_a4);
  FUN_4187ea64();
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_9c);
  return;
}
