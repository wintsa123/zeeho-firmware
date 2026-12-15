// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c2e4、QTextLayout::lineAt、QTextLine::cursorToX、QLineEdit::getTextMargins、QFontMetrics::QFontMetrics，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c7c4
// 地址：0x1c7c4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_0001c7c4(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  int local_4c;
  QFontMetrics aQStack_48 [4];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;

  FUN_0001c2e4(param_2);
  QTextLayout::lineAt((int)&local_38);
  local_40 = param_3;
  fVar4 = (float)QTextLine::cursorToX((QPoint *)&local_38,&local_40,0);
  piVar1 = (int *)FUN_0001c2e4(param_2);
  uVar5 = 0;
  QLineEdit::getTextMargins(piVar1,(int *)0x0,&local_4c,(int *)0x0);
  iVar2 = FUN_0001c2e4(param_2);
  QFontMetrics::QFontMetrics(aQStack_48,(QFont *)(*(int *)(iVar2 + 0x14) + 0x28));
  (**(code **)(*param_2 + 0x7c))(&local_44,param_2,param_3,param_3 + 1,uVar5);
  if (*(int *)(local_44 + 4) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    iStack_34 = -1;
    param_1[2] = -1;
  }
  else {
    iVar2 = QFontMetrics::width((QString *)aQStack_48,(int)&local_44);
    iVar3 = QFontMetrics::height();
    FUN_0001c2e4(param_2);
    local_3c = local_4c;
    local_40 = (int)fVar4;
    QWidget::mapToGlobal((QPoint *)&local_38);
    *param_1 = local_38;
    param_1[1] = iStack_34;
    iStack_34 = iStack_34 + iVar3 + -1;
    param_1[2] = local_38 + iVar2 + -1;
  }
  param_1[3] = iStack_34;
  FUN_0001b912(&local_44);
  QFontMetrics::~QFontMetrics(aQStack_48);
  return param_1;
}
