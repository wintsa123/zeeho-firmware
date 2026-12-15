// 功能：释放 QList<QString> 的 QListData：逆序析构数据区 [begin,end) 内每个 QString 后释放 QListData。
// 名称：FUN_0004938c
// 地址：0x4938c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004938c(Data *param_1)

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
