// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41fe99e6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::append(QPixmap const&) */

void __thiscall QList<QPixmap>::append(QList<QPixmap> *this,QPixmap *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_41fe95bc(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_41fe95bc(uVar1,param_1);
  }
  return;
}
