// 功能：QList<configItem> 私有节点析构：逆序取出每个 configItem 指针，非空时调用其析构并 operator_delete(ptr,0x18)，最后释放 QList 数据块。
// 名称：FUN_0011441c
// 地址：0x11441c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0011441c(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  configItem *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(configItem **)pDVar2;
    if (this != (configItem *)0x0) {
      configItem::~configItem(this);
      operator_delete(this,0x18);
    }
  }
  QListData::dispose(param_1);
  return;
}
