// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::QTextFormat、FUN_41b3141e、VectorSignedToFloat、FUN_41b41f40、FUN_41b3142e，操作全局量 LAB_41b4116e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b41072
// 地址：0x41b41072
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b41072(int param_1)

{
  byte bVar1;
  QTextFormat *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QTextCursor *this;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  int local_54;
  QTextImageFormat aQStack_50 [8];
  int local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;

  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = *(int *)(iVar3 + 0x14);
  if (iVar4 == 0x1f) {
    QTextFormat::QTextFormat((QTextFormat *)aQStack_50,(QTextFormat *)(iVar3 + 0x20));
    uVar5 = FUN_41b3141e(param_1,*(undefined4 *)(param_1 + 0x48));
    uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b41f40(uVar5,(QTextFormat *)aQStack_50);
    uVar5 = FUN_41b3142e(param_1,*(undefined4 *)(param_1 + 0x48));
    uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b41f64(uVar5,(QTextFormat *)aQStack_50);
    QTextLength::operator_cast_to_QVariant((QTextLength *)local_48);
    QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x1060);
    QVariant::~QVariant((QVariant *)local_48);
    if ((*(char *)(param_1 + 0x44) == '\0') || (*(int *)(param_1 + 0x40) != 1)) {
      QTextCharFormat::QTextCharFormat((QTextCharFormat *)local_48);
      FUN_41b3fd88(param_1,(QTextFormat *)aQStack_50,(QTextLength *)local_48);
      QTextFormat::~QTextFormat((QTextFormat *)local_48);
    }
    else {
      QTextCursor::mergeBlockFormat((QTextCursor *)(param_1 + 0x38),(QTextBlockFormat *)aQStack_50);
    }
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
LAB_41b4116e:
    uVar5 = 0;
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
  }
  else {
    if (0x1f < iVar4) {
      if (iVar4 == 0x2d) {
        FUN_41b408d0(local_48,param_1,*(undefined4 *)(param_1 + 0x48));
        FUN_41b42478(param_1 + 0x2c,local_48);
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        FUN_41ad7864(local_48);
        return 0;
      }
      if (iVar4 == 0x2e) {
        return 0;
      }
      return 1;
    }
    if (iVar4 < 0x18) {
      if (iVar4 < 0x16) {
        if (iVar4 == 1) {
          FUN_41b41f0c((QBrush *)local_48,iVar3 + 0x18);
          iVar3 = *(int *)(local_48[0] + 4);
          QBrush::~QBrush((QBrush *)local_48);
          if (iVar3 != 0) {
            QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0x34));
            QTextObject::format();
            QTextFormat::toFrameFormat();
            QTextFormat::~QTextFormat((QTextFormat *)local_48);
            FUN_41b41f0c((QBrush *)local_48,*(int *)(param_1 + 0x4c) + 0x18);
            FUN_41b34246((QTextFormat *)aQStack_50,(QBrush *)local_48);
            QBrush::~QBrush((QBrush *)local_48);
            pQVar2 = (QTextFormat *)QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0x34));
            QTextObject::setFormat(pQVar2);
            QTextFormat::clearProperty(*(int *)(param_1 + 0x4c) + 0x18);
            QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
          }
          *(undefined4 *)(param_1 + 0x30) = 0;
        }
      }
      else {
        iVar7 = *(int *)(iVar3 + 0x2c);
        iVar6 = iVar7;
        if (((iVar4 == 0x16) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x28) << 0x1d))) &&
           (*(int *)(iVar3 + 0xc) != 0)) {
          iVar3 = FUN_41b34418();
          while (iVar3 != 0) {
            if (*(int *)(iVar3 + 0x14) == 0x16) {
              if (iVar7 == -1) {
                iVar6 = -2;
              }
              else {
                iVar6 = iVar7;
                if (iVar7 == -2) {
                  iVar6 = -3;
                }
              }
            }
            if (*(int *)(iVar3 + 0xc) == 0) break;
            iVar3 = FUN_41b34418(param_1);
          }
        }
        QTextListFormat::QTextListFormat((QTextListFormat *)aQStack_50);
        QVariant::QVariant((QVariant *)local_48,iVar6);
        QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x3000);
        QVariant::~QVariant((QVariant *)local_48);
        if (*(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x30) != &QArrayData::shared_null) {
          QVariant::QVariant((QVariant *)local_48,(QString *)(*(int *)(param_1 + 0x4c) + 0x30));
          QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x3002);
          QVariant::~QVariant((QVariant *)local_48);
        }
        if (*(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x34) != &QArrayData::shared_null) {
          QVariant::QVariant((QVariant *)local_48,(QString *)(*(int *)(param_1 + 0x4c) + 0x34));
          QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x3003);
          QVariant::~QVariant((QVariant *)local_48);
        }
        bVar1 = *(byte *)(*(int *)(param_1 + 0x4c) + 0x28);
        iVar3 = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x24) = iVar3;
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0x74);
        }
        FUN_41b41fac((QTextListFormat *)aQStack_50,iVar3);
        QTextListFormat::QTextListFormat((QTextListFormat *)local_48);
        local_40 = 0;
        uStack_3c = 0;
        local_38 = 0;
        QTextFormat::operator=((QTextFormat *)local_48,(QTextFormat *)aQStack_50);
        local_40 = *(undefined4 *)(param_1 + 0x48);
        FUN_41b42298(param_1 + 0x20,(QVariant *)local_48);
        *(undefined4 *)(param_1 + 0x30) = 0;
        QString::simplified();
        if ((*(int *)(local_54 + 4) == 0) ||
           (iVar3 = FUN_41b1729a(*(undefined2 *)(local_54 + *(int *)(local_54 + 0xc))), iVar3 != 0))
        {
          FUN_41ad6ade(&local_54);
          FUN_41b4211a((QVariant *)local_48);
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
          return 0;
        }
        FUN_41ad6ade(&local_54);
        FUN_41b4211a((QVariant *)local_48);
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
      }
    }
    else if (iVar4 == 0x1d) {
      QTextImageFormat::QTextImageFormat(aQStack_50);
      QVariant::QVariant((QVariant *)local_48,(QString *)(*(int *)(param_1 + 0x4c) + 0x38));
      QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x5000);
      QVariant::~QVariant((QVariant *)local_48);
      QTextFormat::merge((QTextFormat *)aQStack_50,(QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x18))
      ;
      fVar8 = *(float *)(*(int *)(param_1 + 0x4c) + 0x3c);
      if (fVar8 != -1.0) {
        QVariant::QVariant((QVariant *)local_48,fVar8);
        QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x5010);
        QVariant::~QVariant((QVariant *)local_48);
      }
      fVar8 = *(float *)(*(int *)(param_1 + 0x4c) + 0x40);
      if (fVar8 != -1.0) {
        QVariant::QVariant((QVariant *)local_48,fVar8);
        QTextFormat::setProperty((int)aQStack_50,(QVariant *)0x5011);
        QVariant::~QVariant((QVariant *)local_48);
      }
      this = (QTextCursor *)(param_1 + 0x38);
      QTextCursor::insertImage(this,aQStack_50,*(byte *)(*(int *)(param_1 + 0x4c) + 0x28) & 3);
      QTextCursor::movePosition(this,9,1);
      QTextCursor::mergeCharFormat(this,(QTextCharFormat *)(*(int *)(param_1 + 0x4c) + 0x18));
      QTextCursor::movePosition(this,0x13,0,1);
      *(undefined1 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x30) = 1;
      goto LAB_41b4116e;
    }
    uVar5 = 1;
  }
  return uVar5;
}
