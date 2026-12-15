// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmapCache::Key::~Key、FUN_41ad6ade，读写参数对象字段。
// 名称：FUN_41afcf54
// 地址：0x41afcf54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afcf54(int param_1)

{
  QPixmapCache::Key::~Key((Key *)(param_1 + 0xc));
  FUN_41ad6ade(param_1 + 8);
  return;
}
