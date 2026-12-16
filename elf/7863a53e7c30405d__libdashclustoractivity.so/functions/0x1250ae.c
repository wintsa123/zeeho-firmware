// 功能：QList<QString> 私有节点析构：逆序析构每个 QString 节点后释放 QList 数据块。
// 名称：FUN_001250ae
// 地址：0x1250ae
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001250ae(Data *param_1)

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
