// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6cfe、QVariant::QVariant、QTextFormat::setProperty、QVariant::~QVariant、FUN_41ada9e8。
// 名称：FUN_41b3450c
// 地址：0x41b3450c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3450c(int param_1)

{
  undefined4 *local_24;
  QVariant aQStack_20 [16];

  local_24 = &QListData::shared_null;
  FUN_41ad6cfe((QStringList *)&local_24);
  QVariant::QVariant(aQStack_20,(QStringList *)&local_24);
  QTextFormat::setProperty(param_1,(QVariant *)0x2032);
  QVariant::~QVariant(aQStack_20);
  FUN_41ada9e8((QStringList *)&local_24);
  return;
}
