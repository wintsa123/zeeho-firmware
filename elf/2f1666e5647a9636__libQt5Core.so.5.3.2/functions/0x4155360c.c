// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegExp::~QRegExp、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155360c
// 地址：0x4155360c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155360c(QArrayData *param_1)

{
  QRegExp *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QRegExp *)(param_1 + iVar1); this != (QRegExp *)(param_1 + iVar1 + iVar2 * 4);
      this = this + 4) {
    QRegExp::~QRegExp(this);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
