// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41f9e8b6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::ActivityInfo_>::append(spappframework::ActivityInfo_ const&) */

void __thiscall
QList<spappframework::ActivityInfo_>::append
          (QList<spappframework::ActivityInfo_> *this,ActivityInfo_ *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_41f9e6a8(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_41f9e6a8(uVar1,param_1);
  }
  return;
}
