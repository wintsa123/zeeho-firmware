// 功能：实现 mergeCharFormat：转换、编码或序列化数据；调用 QTextCursor::mergeCharFormat、FUN_41b3fa9a、charFormat、QTextFormat::merge、QTextFormatCollection::indexForFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mergeCharFormat
// 地址：0x41b3e334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::mergeCharFormat(QTextCharFormat const&) */

void __thiscall QTextCursor::mergeCharFormat(QTextCursor *this,QTextCharFormat *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QTextCursor *pQStack_18;
  QTextCharFormat *pQStack_14;

  if (*(int *)this != 0) {
    pQStack_18 = this;
    pQStack_14 = param_1;
    FUN_41b3fa9a();
    if (*(int *)(*(int *)this + 4) != 0) {
      FUN_41b3fa9a(this);
      iVar2 = *(int *)(*(int *)this + 0xc);
      FUN_41b3fa9a(this);
      if (iVar2 == *(int *)(*(int *)this + 0x10)) {
        charFormat();
        QTextFormat::merge((QTextFormat *)&pQStack_18,(QTextFormat *)param_1);
        FUN_41b3fa9a(this);
        iVar3 = *(int *)(*(int *)this + 4);
        FUN_41b3fa9a(this);
        iVar2 = *(int *)this;
        uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar3 + 0x7c));
        *(undefined4 *)(iVar2 + 0x18) = uVar1;
        QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
      }
      else {
        FUN_41b3fa9a(this);
        QTextCursorPrivate::setCharFormat(*(QTextCursorPrivate **)this,param_1,0);
      }
    }
  }
  return;
}
