// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStaticTextItem::~QStaticTextItem、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4ea64
// 地址：0x41b4ea64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4ea64(QArrayData *param_1)

{
  QStaticTextItem *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QStaticTextItem *)(param_1 + iVar2);
      this != (QStaticTextItem *)(param_1 + iVar1 * 0x38 + iVar2); this = this + 0x38) {
    QStaticTextItem::~QStaticTextItem(this);
  }
  QArrayData::deallocate(param_1,0x38,4);
  return;
}
