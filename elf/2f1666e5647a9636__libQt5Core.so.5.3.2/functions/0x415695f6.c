// 功能：QUrlQuery：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x415695f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::isEmpty() const */

bool __thiscall QUrlQuery::isEmpty(QUrlQuery *this)

{
  int iVar1;

  if (*(int *)this == 0) {
    return true;
  }
  iVar1 = *(int *)(*(int *)this + 4);
  return *(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8);
}
