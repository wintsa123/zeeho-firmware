// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QTextCursor::QTextCursor、QTextCharFormat::QTextCharFormat、QPalette::QPalette，操作全局量 DAT_41a27e50，读写参数对象字段，返回处理结果。
// 名称：FUN_41909208
// 地址：0x41909208
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41909208(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x44] = (QObjectPrivate)0x0;
  *(undefined **)param_1 = &DAT_41a27e50;
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0x48));
  param_1[0x4c] = (QObjectPrivate)0x0;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)(param_1 + 0x50));
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x13;
  *(undefined4 *)(param_1 + 0x60) = 0;
  param_1[0x72] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  param_1[0x8c] = (QObjectPrivate)0x0;
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0x90));
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0x94));
  *(undefined2 *)(param_1 + 0x98) = 0x100;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  param_1[0xa0] = (QObjectPrivate)0x0;
  *(undefined4 **)(param_1 + 0xa4) = &QArrayData::shared_null;
  QPalette::QPalette((QPalette *)(param_1 + 0xa8));
  *(undefined2 *)(param_1 + 0xb0) = 0x100;
  *(undefined4 **)(param_1 + 0xb4) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xb8) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 **)(param_1 + 0xc0) = &QArrayData::shared_null;
  return param_1;
}
