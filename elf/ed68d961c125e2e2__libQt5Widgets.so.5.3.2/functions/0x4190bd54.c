// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::selectionStart、QTextCursor::selectionEnd、QWidgetTextControl::setTextCursor、QTextCursor::QTextCursor、QTextCursor::setPosition，操作全局量 LAB_4190be9c、LAB_4190bec4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190bd54
// 地址：0x4190bd54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190bd54(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  QWidgetTextControl *this;
  float extraout_s0;
  float fVar8;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QTextCursor aQStack_58 [4];
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  this = *(QWidgetTextControl **)(param_2 + 4);
  iVar1 = QTextCursor::selectionStart();
  if ((iVar1 <= param_3) && (iVar1 = QTextCursor::selectionEnd(), param_3 <= iVar1)) {
    QWidgetTextControl::setTextCursor(this,(QTextCursor *)(param_2 + 0x90));
    return;
  }
  QTextCursor::QTextCursor(aQStack_58,(QTextCursor *)(param_2 + 0x90));
  QTextCursor::setPosition(aQStack_58,param_3,1);
  iVar1 = QTextCursor::movePosition(aQStack_58,5,0,1);
  if (iVar1 == 0) goto LAB_4190be9c;
  iVar1 = QTextCursor::position();
  QTextCursor::block();
  iVar2 = QTextBlock::position();
  pcVar7 = *(code **)(*(int *)this + 0x3c);
  QTextCursor::block();
  (*pcVar7)(this,auStack_50);
  local_48 = extraout_s0;
  local_44 = extraout_s1;
  local_40 = extraout_s2;
  local_3c = extraout_s3;
  FUN_41908da2(auStack_50,aQStack_58);
  if (local_4c == 0) goto LAB_4190be9c;
  iVar3 = QTextCursor::position();
  local_48 = (float)(iVar3 - iVar2);
  fVar8 = (float)QTextLine::cursorToX(auStack_50,&local_48,0);
  iVar3 = QTextCursor::movePosition(aQStack_58,0xe,0,1);
  if (iVar3 == 0) goto LAB_4190be9c;
  iVar3 = QTextCursor::position();
  FUN_41908da2(&local_48,aQStack_58);
  iVar4 = QTextLine::textStart();
  iVar5 = QTextLine::textStart();
  if ((iVar4 != iVar5) || (iVar1 == iVar3)) goto LAB_4190be9c;
  local_54 = QTextCursor::position();
  local_54 = local_54 - iVar2;
  fVar9 = (float)QTextLine::cursorToX(auStack_50,&local_54,0);
  if (*(char *)(param_2 + 0xbf) == '\0') {
    if ((param_1 < extraout_s0 + fVar8) || (extraout_s0 + fVar9 < param_1)) goto LAB_4190be9c;
    iVar2 = QTextCursor::position();
    if (param_3 < iVar2) {
      uVar6 = QTextCursor::selectionEnd();
    }
    else {
      uVar6 = QTextCursor::selectionStart();
    }
    QTextCursor::setPosition(param_2 + 0x48,uVar6,0);
    if (param_1 - (extraout_s0 + fVar8) < (extraout_s0 + fVar9) - param_1) goto LAB_4190bec4;
  }
  else {
    iVar2 = QTextCursor::position();
    if (param_3 < iVar2) {
      uVar6 = QTextCursor::selectionEnd();
      QTextCursor::setPosition(param_2 + 0x48,uVar6,0);
LAB_4190bec4:
      iVar3 = iVar1;
    }
    else {
      uVar6 = QTextCursor::selectionStart();
      QTextCursor::setPosition(param_2 + 0x48,uVar6,0);
    }
  }
  QTextCursor::setPosition(param_2 + 0x48,iVar3,1);
  if (*(int *)(param_2 + 0x5c) << 0x1f < 0) {
    FUN_4190960e(param_2,1);
  }
LAB_4190be9c:
  QTextCursor::~QTextCursor(aQStack_58);
  return;
}
