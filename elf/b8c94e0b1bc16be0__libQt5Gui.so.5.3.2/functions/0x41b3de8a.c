// 功能：实现 insertText：设置、写入或发送数据；调用 QTextCursor::insertText、FUN_41b3fa9a、QTextFormat::QTextFormat、QTextFormat::clearProperty、FUN_41b2ff10，操作全局量 LAB_41b3df8e、LAB_41b3dfa8，根据条件分支处理，包含循环遍历。
// 名称：insertText
// 地址：0x41b3de8a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertText(QString const&, QTextCharFormat const&) */

void __thiscall QTextCursor::insertText(QTextCursor *this,QString *param_1,QTextCharFormat *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  QTextFormat aQStack_38 [8];
  QTextBlockFormat aQStack_30 [12];

  if ((*(int *)this != 0) && (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) != 0)) {
    QTextFormat::QTextFormat(aQStack_38,(QTextFormat *)param_2);
    QTextFormat::clearProperty((int)aQStack_38);
    FUN_41b3fa9a(this);
    iVar4 = *(int *)(*(int *)this + 0x10);
    FUN_41b3fa9a(this);
    bVar9 = iVar4 != *(int *)(*(int *)this + 0xc);
    if (bVar9) {
      FUN_41b3fa9a(this);
      FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
      FUN_41b3fa9a(this);
      QTextCursorPrivate::remove(*(QTextCursorPrivate **)this);
    }
    if (*(int *)(*(int *)param_1 + 4) != 0) {
      FUN_41b3fa9a(this);
      iVar6 = 0;
      uVar2 = QTextFormatCollection::indexForFormat
                        ((QTextFormat *)(*(int *)(*(int *)this + 4) + 0x7c));
      blockFormat();
      FUN_41b3fa9a(this);
      iVar4 = *(int *)(*(int *)(*(int *)(*(int *)this + 4) + 0x44) + 4);
      FUN_41b3fa9a(this);
      QString::append((QString *)(*(int *)(*(int *)this + 4) + 0x44));
      FUN_41b3fa9a(this);
      iVar3 = *(int *)(*(int *)(*(int *)(*(int *)this + 4) + 0x44) + 4);
      iVar7 = 0;
      while (iVar7 < *(int *)(*(int *)param_1 + 4)) {
        sVar1 = FUN_41b3ce60(*(int *)param_1,iVar7);
        if (sVar1 == 0xd) {
          iVar5 = iVar7 + 1;
          if ((iVar5 < *(int *)(*(int *)param_1 + 4)) &&
             (sVar1 = FUN_41b3ce60(*(int *)param_1,iVar5), sVar1 == 10)) {
            sVar1 = FUN_41b3ce60(*(undefined4 *)param_1);
            goto LAB_41b3df8e;
          }
          iVar5 = iVar7;
LAB_41b3dfa8:
          if (!bVar9) {
            FUN_41b3fa9a(this);
            FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
          }
          if (iVar6 < iVar7) {
            FUN_41b3fa9a(this);
            uVar8 = *(undefined4 *)(*(int *)this + 4);
            FUN_41b3fa9a(this);
            FUN_41b2eae0(uVar8,*(undefined4 *)(*(int *)this + 0xc),iVar6 + iVar4,iVar7 - iVar6,uVar2
                        );
          }
          iVar6 = iVar5 + 1;
          FUN_41b3fa9a(this);
          QTextCursorPrivate::insertBlock
                    (*(QTextCursorPrivate **)this,aQStack_30,(QTextCharFormat *)aQStack_38);
          bVar9 = true;
        }
        else {
          iVar5 = iVar7;
LAB_41b3df8e:
          if ((((sVar1 == 10) || (sVar1 == 0x2029)) || ((ushort)(sVar1 + 0x230U) < 2)) ||
             (sVar1 == 0xd)) goto LAB_41b3dfa8;
        }
        iVar7 = iVar5 + 1;
      }
      if (iVar6 + iVar4 < iVar3) {
        FUN_41b3fa9a(this);
        uVar8 = *(undefined4 *)(*(int *)this + 4);
        FUN_41b3fa9a(this);
        FUN_41b2eae0(uVar8,*(undefined4 *)(*(int *)this + 0xc),iVar6 + iVar4,(iVar3 - iVar4) - iVar6
                     ,uVar2);
      }
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
    }
    if (bVar9) {
      FUN_41b3fa9a(this);
      FUN_41b2eba8(*(undefined4 *)(*(int *)this + 4));
    }
    FUN_41b3fa9a(this);
    QTextCursorPrivate::setX(*(QTextCursorPrivate **)this);
    QTextFormat::~QTextFormat(aQStack_38);
  }
  return;
}
