// 功能：QPlainTextEdit：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419173bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::qt_metacall(QMetaObject::Call, int, void**) */

uint __thiscall
QPlainTextEdit::qt_metacall(QPlainTextEdit *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  QString *pQVar7;
  QPlainTextEdit *pQVar8;
  int local_1c;
  undefined4 uStack_18;

  pQVar8 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  uVar3 = QAbstractScrollArea::qt_metacall();
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (param_2 == 0) {
    if ((int)uVar3 < 0x1b) {
      FUN_4191707c(this,0,uVar3,param_4);
    }
LAB_419173de:
    return uVar3 - 0x1b;
  }
  if (param_2 == 0xc) {
    if ((int)uVar3 < 0x1b) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_419173de;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar7 = (QString *)*param_4;
      if (uVar3 < 0xf) {
        switch(uVar3) {
        case 0:
          setTabChangesFocus(this,(bool)*pQVar7);
          break;
        case 1:
          uVar4 = document(this);
          QTextDocument::setMetaInformation(uVar4,0,pQVar7);
          break;
        case 2:
          bVar2 = (bool)document(this);
          QTextDocument::setUndoRedoEnabled(bVar2);
          break;
        case 3:
          setLineWrapMode(this,*(undefined4 *)pQVar7);
          break;
        case 4:
          setReadOnly(this,(bool)*pQVar7);
          break;
        case 5:
          setPlainText(this,pQVar7);
          break;
        case 6:
          setOverwriteMode(SUB41(this,0));
          break;
        case 7:
          setTabStopWidth(this,*(int *)pQVar7);
          break;
        case 8:
          setCursorWidth((int)this);
          break;
        case 9:
          setTextInteractionFlags
                    (this,*(undefined4 *)pQVar7,(&switchD_419174d6::switchdataD_419174d8)[uVar3],
                     (int)&switchD_419174d6::switchdataD_419174d8 +
                     (&switchD_419174d6::switchdataD_419174d8)[uVar3],pQVar8);
          break;
        case 0xb:
          iVar5 = document(this);
          QTextDocument::setMaximumBlockCount(iVar5);
          break;
        case 0xc:
          setBackgroundVisible(this,(bool)*pQVar7);
          break;
        case 0xd:
          setCenterOnScroll(this,(bool)*pQVar7);
          break;
        case 0xe:
          setPlaceholderText(this,pQVar7);
        }
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return uVar3;
      }
      if ((int)uVar3 < 0xf) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41917402_default;
  }
  piVar6 = (int *)*param_4;
  switch(uVar3) {
  case 0:
    uVar1 = tabChangesFocus(this);
    break;
  case 1:
    uVar4 = document(this);
    QTextDocument::metaInformation(&local_1c,uVar4,0);
    goto LAB_41917434;
  case 2:
    document(this);
    uVar1 = QTextDocument::isUndoRedoEnabled();
    break;
  case 3:
    iVar5 = lineWrapMode(this);
    goto LAB_41917456;
  case 4:
    uVar1 = isReadOnly(this);
    break;
  case 5:
    document(this);
    QTextDocument::toPlainText();
    goto LAB_41917434;
  case 6:
    uVar1 = overwriteMode();
    break;
  case 7:
    iVar5 = tabStopWidth(this);
    goto LAB_41917456;
  case 8:
    iVar5 = cursorWidth();
    goto LAB_41917456;
  case 9:
    iVar5 = textInteractionFlags();
    goto LAB_41917456;
  case 10:
    iVar5 = blockCount(this);
    goto LAB_41917456;
  case 0xb:
    document(this);
    iVar5 = QTextDocument::maximumBlockCount();
LAB_41917456:
    *piVar6 = iVar5;
    goto switchD_41917402_default;
  case 0xc:
    uVar1 = backgroundVisible(this);
    break;
  case 0xd:
    uVar1 = centerOnScroll(this);
    break;
  case 0xe:
    placeholderText();
LAB_41917434:
    iVar5 = *piVar6;
    *piVar6 = local_1c;
    local_1c = iVar5;
    FUN_4186e0ca(&local_1c);
  default:
    goto switchD_41917402_default;
  }
  *(undefined1 *)piVar6 = uVar1;
switchD_41917402_default:
  return uVar3 - 0xf;
}
