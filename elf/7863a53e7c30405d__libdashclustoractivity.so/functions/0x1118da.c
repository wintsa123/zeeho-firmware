// 功能：QVector<TextElement> 共享数据析构：逐元素调用 TextElement 析构函数后释放数组数据。
// 名称：FUN_001118da
// 地址：0x1118da
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001118da(QArrayData *param_1)

{
  TextElement *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (TextElement *)(param_1 + iVar1);
      this != (TextElement *)(param_1 + iVar1 + iVar2 * 0x20); this = this + 0x20) {
    TextElement::~TextElement(this);
  }
  QArrayData::deallocate(param_1,0x20,4);
  return;
}
