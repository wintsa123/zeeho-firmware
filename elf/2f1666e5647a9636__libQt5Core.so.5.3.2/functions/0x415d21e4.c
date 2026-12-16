// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlStreamAttribute::~QXmlStreamAttribute、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d21e4
// 地址：0x415d21e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d21e4(QArrayData *param_1)

{
  QXmlStreamAttribute *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (this = (QXmlStreamAttribute *)(param_1 + iVar2);
      this != (QXmlStreamAttribute *)(param_1 + iVar1 * 0x38 + iVar2); this = this + 0x38) {
    QXmlStreamAttribute::~QXmlStreamAttribute(this);
  }
  QArrayData::deallocate(param_1,0x38,4);
  return;
}
