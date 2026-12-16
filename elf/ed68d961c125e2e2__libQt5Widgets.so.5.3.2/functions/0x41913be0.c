// 功能：构造 QPlainTextDocumentLayout 对象。
// 名称：QPlainTextDocumentLayout
// 地址：0x41913be0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::QPlainTextDocumentLayout(QTextDocument*) */

QPlainTextDocumentLayout * __thiscall
QPlainTextDocumentLayout::QPlainTextDocumentLayout
          (QPlainTextDocumentLayout *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x70);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 **)(this_00 + 0x40) = &QHashData::shared_null;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined **)this_00 = &DAT_41a27e70;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 1;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0x68) = 1;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined2 *)(this_00 + 100) = 0;
  QAbstractTextDocumentLayout::QAbstractTextDocumentLayout
            ((QAbstractTextDocumentLayout *)this,(QAbstractTextDocumentLayoutPrivate *)this_00,
             param_1);
  *(undefined ***)this = &PTR_metaObject_41a2c458;
  return this;
}
