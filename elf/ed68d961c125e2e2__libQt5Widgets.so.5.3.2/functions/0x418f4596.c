// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QSplitterHandle::sizeHint、QSplitter::handleWidth、QStyleOption::QStyleOption、QStyleOption::init、QWidget::style，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418f4596
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::sizeHint() const */

void QSplitterHandle::sizeHint(void)

{
  int *in_r0;
  undefined4 uVar1;
  int *piVar2;
  int in_r1;
  int iVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  QStyleOption aQStack_48 [8];
  undefined4 local_40;

  iVar3 = *(int *)(in_r1 + 4);
  uVar1 = QSplitter::handleWidth(*(QSplitter **)(iVar3 + 0x100));
  QStyleOption::QStyleOption(aQStack_48,0,0);
  QStyleOption::init(aQStack_48,*(QWidget **)(iVar3 + 0x100));
  local_40 = 0;
  piVar2 = (int *)QWidget::style(*(QWidget **)(*(int *)(in_r1 + 4) + 8));
  local_60 = uVar1;
  uStack_5c = uVar1;
  (**(code **)(*piVar2 + 0x74))
            (&local_58,piVar2,5,aQStack_48,&local_60,*(undefined4 *)(iVar3 + 0x100));
  QApplication::globalStrut((QApplication *)&local_50);
  if (local_58 < local_50) {
    *in_r0 = local_50;
  }
  else {
    *in_r0 = local_58;
  }
  if (local_54 < local_4c) {
    in_r0[1] = local_4c;
  }
  else {
    in_r0[1] = local_54;
  }
  QStyleOption::~QStyleOption(aQStack_48);
  return;
}
