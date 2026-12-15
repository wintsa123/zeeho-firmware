// 功能：构造 QTextTable 对象。
// 名称：QTextTable
// 地址：0x41b431a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::QTextTable(QTextDocument*) */

QTextTable * __thiscall QTextTable::QTextTable(QTextTable *this,QTextDocument *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x74);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this_00 + 0x44) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 **)(this_00 + 0x54) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined ***)this_00 = &PTR_FUN_41b43256_1_41bedb74;
  *(undefined4 **)(this_00 + 0x5c) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 **)(this_00 + 0x60) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined2 *)(this_00 + 0x70) = 1;
  QTextFrame::QTextFrame((QTextFrame *)this,(QTextFramePrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf3f88;
  return this;
}
