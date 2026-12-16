// 功能：实现 anchorAt：处理相关业务逻辑；调用 QAbstractTextDocumentLayout::anchorAt、document、QTextDocument::firstBlock、QTextBlock::isValid、QRectF::contains，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：anchorAt
// 地址：0x41b350a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::anchorAt(QPointF const&) const */

QPointF * QAbstractTextDocumentLayout::anchorAt(QPointF *param_1)

{
  int iVar1;
  int iVar2;
  QTextLayout *this;
  int iVar3;
  QTextDocument *this_00;
  QAbstractTextDocumentLayout *in_r1;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QArrayData *local_48;
  undefined4 local_44;
  QArrayData *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = (**(code **)(*(int *)in_r1 + 0x34))();
  if (iVar1 == -1) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    document(in_r1);
    QTextDocument::firstBlock((QTextDocument *)&local_48);
    while (iVar2 = QTextBlock::isValid((QTextBlock *)&local_48), iVar2 != 0) {
      (**(code **)(*(int *)in_r1 + 0x44))();
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      iVar2 = QRectF::contains((QPointF *)&local_38);
      if (iVar2 != 0) {
        this = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_48);
        iVar2 = QTextBlock::position((QTextBlock *)&local_48);
        if (this != (QTextLayout *)0x0) {
          QTextLayout::preeditAreaText();
          iVar4 = *(int *)(local_40 + 4);
          iVar3 = FUN_41ad6ab4();
          if (iVar3 == 0) {
            QArrayData::deallocate(local_40,2,4);
          }
          if ((0 < iVar4) && (iVar3 = QTextLayout::preeditAreaPosition(this), iVar3 < iVar1 - iVar2)
             ) {
            iVar2 = QTextLayout::preeditAreaPosition(this);
            if (iVar4 < iVar1 - iVar2) {
              iVar1 = iVar1 - iVar4;
            }
            else {
              iVar1 = iVar1 - (iVar1 - iVar2);
            }
          }
        }
        break;
      }
      QTextBlock::next();
      local_48 = local_40;
      local_44 = local_3c;
    }
    this_00 = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    iVar2 = QTextDocument::docHandle(this_00);
    iVar1 = FUN_41b1da8e(iVar2 + 0x98,iVar1,0);
    FUN_41b1d890((QPointF *)&local_38,iVar2 + 0x7c,
                 *(undefined4 *)(*(int *)(iVar2 + 0x98) + iVar1 * 0x20 + 0x1c));
    QTextFormat::stringProperty((int)param_1);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
  }
  return param_1;
}
