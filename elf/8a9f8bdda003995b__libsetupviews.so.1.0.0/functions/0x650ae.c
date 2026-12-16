// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x650ae
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupItem> >::append(QSharedPointer<SetupItem> const&) */

void __thiscall
QList<QSharedPointer<SetupItem>>::append
          (QList<QSharedPointer<SetupItem>> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_00064ace(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_00064ace(uVar1,param_1);
  }
  return;
}
