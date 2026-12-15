// 功能：实现 anchorPosition：处理相关业务逻辑；调用 QWidgetTextControl::anchorPosition、QTextDocument::begin、QTextBlock::isValid、QTextBlock::charFormat、FUN_4190e218，操作全局量 LAB_4190b3a6，根据条件分支处理，包含循环遍历。
// 名称：anchorPosition
// 地址：0x4190b394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::anchorPosition(QString const&) const */

longlong __thiscall QWidgetTextControl::anchorPosition(QWidgetTextControl *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  uint extraout_s1;
  uint extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QTextFormat aQStack_64 [8];
  QTextFormat aQStack_5c [20];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  iterator local_38 [8];
  int local_30;
  int iStack_2c;

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    uVar3 = *(undefined4 *)(this + 4);
    uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    QTextDocument::begin();
    while (iVar1 = QTextBlock::isValid(), iVar1 != 0) {
      QTextBlock::charFormat();
      iVar1 = FUN_4190e218(aQStack_64);
      if (iVar1 != 0) {
        QTextCharFormat::anchorNames();
        iVar1 = QtPrivate::QStringList_contains(local_38,param_1,1);
        FUN_41873d40(local_38);
        if (iVar1 != 0) {
          uVar2 = QTextBlock::position();
          FUN_4190a1b4(uVar3,uVar2);
          local_48 = extraout_s0;
          uStack_44 = extraout_s1;
          local_40 = extraout_s2;
          local_3c = extraout_s3;
          QTextFormat::~QTextFormat(aQStack_64);
          break;
        }
      }
      QTextBlock::begin();
      while (iStack_2c != local_30) {
        QTextBlock::iterator::fragment();
        QTextFragment::charFormat();
        QTextFormat::operator=(aQStack_64,aQStack_5c);
        QTextFormat::~QTextFormat(aQStack_5c);
        iVar1 = FUN_4190e218(aQStack_64);
        if (iVar1 != 0) {
          QTextCharFormat::anchorNames();
          iVar1 = QtPrivate::QStringList_contains(aQStack_5c,param_1,1);
          FUN_41873d40(aQStack_5c);
          if (iVar1 != 0) {
            uVar2 = QTextFragment::position();
            FUN_4190a1b4(uVar3,uVar2);
            local_48 = extraout_s0_00;
            uStack_44 = extraout_s1_00;
            local_40 = extraout_s2_00;
            local_3c = extraout_s3_00;
            break;
          }
        }
        QTextBlock::iterator::operator++(local_38);
      }
      QTextFormat::~QTextFormat(aQStack_64);
      QTextBlock::next();
    }
    iVar1 = FUN_4190e1d6(&local_48);
    if (iVar1 != 0) goto LAB_4190b3a6;
  }
  uStack_44 = 0;
LAB_4190b3a6:
  return (ulonglong)uStack_44 << 0x20;
}
