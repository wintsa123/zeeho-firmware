// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextDocument::findBlock、QTextBlock::isValid、QTextBlock::layout、QTextLayout::position、QTextBlock::position，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f1e2
// 地址：0x1f1e2
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_0001f1e2(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  QFontMetrics aQStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;

  (**(code **)(*param_2 + 0xb4))(param_2);
  QTextDocument::findBlock((int)auStack_58);
  iVar2 = QTextBlock::isValid();
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = -1;
    param_1[3] = -1;
  }
  else {
    QTextBlock::layout();
    local_50 = QTextLayout::position();
    iVar2 = QTextBlock::position();
    QTextLayout::lineForTextPosition((int)auStack_48);
    if (local_44 == 0) {
      iVar5 = -1;
      iVar4 = -1;
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      local_38 = param_3 - iVar2;
      fVar6 = (float)QTextLine::cursorToX(auStack_48,(QFont *)&local_38,0);
      (**(code **)(*param_2 + 0xac))((QTextCursor *)&local_5c,param_2);
      QTextCursor::charFormat();
      QTextCharFormat::font();
      QFontMetrics::QFontMetrics(aQStack_60,(QFont *)&local_38);
      QFont::~QFont((QFont *)&local_38);
      QTextFormat::~QTextFormat((QTextFormat *)&local_40);
      QTextCursor::~QTextCursor((QTextCursor *)&local_5c);
      (**(code **)(*param_2 + 0x7c))((QTextCursor *)&local_5c,param_2,param_3,param_3 + 1);
      if (*(int *)(local_5c + 4) == 0) {
        iVar5 = -1;
        iVar4 = -1;
        iVar2 = 0;
        iVar3 = 0;
      }
      else {
        iVar2 = QFontMetrics::width((QString *)aQStack_60,(int)&local_5c);
        iVar3 = QFontMetrics::height();
        fVar1 = local_50._4_4_;
        fVar6 = fVar6 + (float)local_50;
        fVar7 = (float)QTextLine::y();
        (**(code **)(*param_2 + 0xb8))(param_2);
        local_40 = (int)fVar6;
        iStack_3c = (int)(fVar7 + fVar1);
        QWidget::mapToGlobal((QPoint *)&local_38);
        iVar4 = local_38 + iVar2 + -1;
        iVar5 = local_34 + iVar3 + -1;
        iVar2 = local_38;
        iVar3 = local_34;
      }
      (**(code **)(*param_2 + 0xa8))((QFont *)&local_38,param_2);
      iVar4 = iVar4 - local_38;
      iVar2 = iVar2 - local_38;
      FUN_0001b912((QTextCursor *)&local_5c);
      QFontMetrics::~QFontMetrics(aQStack_60);
      iVar3 = iVar3 - local_34;
      iVar5 = iVar5 - local_34;
    }
    *param_1 = iVar2;
    param_1[1] = iVar3;
    param_1[2] = iVar4;
    param_1[3] = iVar5;
  }
  return param_1;
}
