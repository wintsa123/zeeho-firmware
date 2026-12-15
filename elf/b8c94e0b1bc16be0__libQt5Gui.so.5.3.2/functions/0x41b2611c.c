// 功能：构造 QTextFrame 对象。
// 名称：QTextFrame
// 地址：0x41b2611c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::QTextFrame(QTextDocument*) */

QTextFrame * __thiscall QTextFrame::QTextFrame(QTextFrame *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x5c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  *(undefined ***)this_00 = &PTR_FUN_41b27370_1_41bed038;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 **)(this_00 + 0x54) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x58) = 0;
  QTextObject::QTextObject((QTextObject *)this,(QTextObjectPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3dfc;
  return this;
}
