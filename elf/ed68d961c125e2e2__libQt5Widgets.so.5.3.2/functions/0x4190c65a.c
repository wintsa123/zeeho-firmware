// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419092bc、QTextCursor::hasSelection、FUN_4190c400、FUN_4186e0ca、QTextBlockFormat::QTextBlockFormat，操作全局量 LAB_4190c6e8、LAB_4190c696，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190c65a
// 地址：0x4190c65a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190c65a(int param_1,int param_2)

{
  uint uVar1;
  QTextBlock *pQVar2;
  int iVar3;
  int *piVar4;
  QTextBlockFormat aQStack_38 [8];
  undefined4 *local_30 [5];

  piVar4 = *(int **)(param_1 + 4);
  if ((-1 < *(int *)(param_1 + 0x5c) << 0x1e) || (iVar3 = FUN_419092bc(), iVar3 == 0)) {
    if ((*(int *)(param_1 + 0x5c) << 0x1c < 0) &&
       ((*(int *)(param_2 + 0x18) + 0xfefffffcU < 2 &&
        (iVar3 = QTextCursor::hasSelection(), iVar3 != 0)))) {
      *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
      local_30[0] = &QArrayData::shared_null;
      FUN_4190c400(param_1,local_30);
LAB_4190c6e8:
      FUN_4186e0ca(local_30);
      return;
    }
    if ((*(uint *)(param_1 + 0x5c) & 0x10) == 0) {
      *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
      return;
    }
    if ((*(int *)(param_2 + 0x18) == 0x1000059) || (*(int *)(param_2 + 0x18) == 0x1000060)) {
      QTextBlockFormat::QTextBlockFormat(aQStack_38);
      QVariant::QVariant((QVariant *)local_30,(uint)(*(int *)(param_2 + 0x18) != 0x1000059));
      QTextFormat::setProperty((int)aQStack_38,(QVariant *)0x801);
      QVariant::~QVariant((QVariant *)local_30);
      QTextCursor::mergeBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
    }
    else {
      FUN_4190e36e(param_1);
      if ((*(int *)(param_2 + 0x18) != 0x1000003) ||
         (uVar1 = QKeyEvent::modifiers(), (uVar1 & 0xfdffffff) != 0)) {
        local_30[0] = *(undefined4 **)(param_2 + 0x14);
        FUN_4186dff2();
        if ((local_30[0][1] != 0) &&
           ((iVar3 = QChar::isPrint((uint)*(ushort *)((int)local_30[0] + local_30[0][3])),
            iVar3 != 0 || (*(short *)((int)local_30[0] + local_30[0][3]) == 9)))) {
          if ((*(char *)(param_1 + 0x98) != '\0') &&
             ((iVar3 = QTextCursor::hasSelection(), iVar3 == 0 &&
              (iVar3 = QTextCursor::atBlockEnd(), iVar3 == 0)))) {
            QTextCursor::deleteChar();
          }
          QTextCursor::insertText((QString *)(param_1 + 0x48));
          FUN_4190960e(param_1,0);
          FUN_4186e0ca(local_30);
          goto LAB_4190c696;
        }
        *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
        goto LAB_4190c6e8;
      }
      QTextCursor::blockFormat();
      pQVar2 = (QTextBlock *)QTextCursor::currentList();
      if (((pQVar2 == (QTextBlock *)0x0) || (iVar3 = QTextCursor::atBlockStart(), iVar3 == 0)) ||
         (iVar3 = QTextCursor::hasSelection(), iVar3 != 0)) {
        iVar3 = QTextCursor::atBlockStart();
        if ((iVar3 == 0) || (iVar3 = QTextFormat::intProperty((int)aQStack_38), iVar3 < 1)) {
          QTextCursor::QTextCursor((QTextCursor *)local_30,(QTextCursor *)(param_1 + 0x48));
          QTextCursor::deletePreviousChar();
          QTextCursor::~QTextCursor((QTextCursor *)local_30);
        }
        else {
          iVar3 = QTextFormat::intProperty((int)aQStack_38);
          FUN_4190e230(aQStack_38,iVar3 + -1);
          QTextCursor::setBlockFormat((QTextBlockFormat *)(param_1 + 0x48));
        }
      }
      else {
        QTextCursor::block();
        QTextList::remove(pQVar2);
      }
    }
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
  }
LAB_4190c696:
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
  *(undefined1 *)(param_1 + 0x44) = 1;
  (**(code **)(*piVar4 + 0x30))(piVar4);
  FUN_419092e6(param_1);
  return;
}
