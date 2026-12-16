// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::~QFileInfo、FUN_4186e0ca，读写参数对象字段。
// 名称：FUN_4191fa64
// 地址：0x4191fa64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191fa64(int param_1)

{
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 4));
  FUN_4186e0ca(param_1);
  return;
}
