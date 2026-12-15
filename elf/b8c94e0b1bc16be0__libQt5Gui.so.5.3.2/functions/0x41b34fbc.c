// 功能：构造 QAbstractTextDocumentLayout 对象。
// 名称：QAbstractTextDocumentLayout
// 地址：0x41b34fbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::QAbstractTextDocumentLayout(QTextDocument*) */

QAbstractTextDocumentLayout * __thiscall
QAbstractTextDocumentLayout::QAbstractTextDocumentLayout
          (QAbstractTextDocumentLayout *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;
  undefined4 uVar1;
  int iVar2;

  this_00 = operator_new(0x50);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bedb34;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 **)(this_00 + 0x40) = &QHashData::shared_null;
  QObject::QObject((QObject *)this,this_00,(QObject *)param_1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf216c;
  *(QTextDocument **)(iVar2 + 0x48) = param_1;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  if (param_1 != (QTextDocument *)0x0) {
    uVar1 = QTextDocument::docHandle(param_1);
    *(undefined4 *)(iVar2 + 0x4c) = uVar1;
  }
  return this;
}
