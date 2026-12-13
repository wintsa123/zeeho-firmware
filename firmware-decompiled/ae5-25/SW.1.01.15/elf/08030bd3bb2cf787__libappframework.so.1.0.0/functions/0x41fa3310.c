// 功能：QMap：返回起始迭代器。
// 名称：begin
// 地址：0x41fa3310
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<int, QSharedPointer<spappframework::ImplicitRule> >::begin() */

int __thiscall
QMap<int,QSharedPointer<spappframework::ImplicitRule>>::begin
          (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this)

{
  int iVar1;

  detach(this);
  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar1 = iVar1 + 8;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return iVar1;
}
