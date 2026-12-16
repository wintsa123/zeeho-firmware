// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOption::~QStyleOption、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41977074
// 地址：0x41977074
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41977074(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QStyleOption *this;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QStyleOption *)(param_1 + iVar2);
      this != (QStyleOption *)(param_1 + iVar1 * 0x5c + iVar2); this = this + 0x5c) {
    QStyleOption::~QStyleOption(this);
  }
  QArrayData::deallocate(param_1,0x5c,4);
  return;
}
