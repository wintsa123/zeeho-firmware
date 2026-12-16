// 功能：销毁另一处 QStringList 底层数据：析构元素并调用 QListData::dispose。
// 名称：FUN_4209886a
// 地址：0x4209886a
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_4209886a(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QString::~QString((QString *)this);
  }
  QListData::dispose(param_1);
  return;
}
