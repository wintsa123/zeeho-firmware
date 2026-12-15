// 功能：实现 charFormat：转换、编码或序列化数据；调用 QTextBlock::charFormat、QTextFormat::QTextFormat、QTextFormat::toCharFormat、QTextFormat::~QTextFormat、charFormatIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：charFormat
// 地址：0x41b26364
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::charFormat() const */

void QTextBlock::charFormat(void)

{
  QTextBlock *in_r1;
  QTextFormat aQStack_18 [12];

  if ((*(int *)in_r1 == 0) || (*(int *)(in_r1 + 4) == 0)) {
    QTextFormat::QTextFormat(aQStack_18);
    QTextFormat::toCharFormat();
    QTextFormat::~QTextFormat(aQStack_18);
  }
  else {
    charFormatIndex(in_r1);
    FUN_41b1d890();
  }
  return;
}
