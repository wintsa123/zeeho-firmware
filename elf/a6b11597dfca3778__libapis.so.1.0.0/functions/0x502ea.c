// 功能：销毁 QString 类型 QList 模板实例的元素区：从元素末尾逆序调用 QString::~QString，再释放 QListData。
// 名称：FUN_000502ea
// 地址：0x502ea
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000502ea(Data *param_1)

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
