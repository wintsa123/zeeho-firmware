// 功能：销毁 QList<QString> 数据区：从尾部起逐个析构 QString 后释放列表数据头。
// 名称：FUN_41e971d4
// 地址：0x41e971d4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e971d4(Data *param_1)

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
