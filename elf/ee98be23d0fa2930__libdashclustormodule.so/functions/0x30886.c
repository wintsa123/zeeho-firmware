// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x30886
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::append(BtPhonebookRecord const&) */

void __thiscall
QList<BtPhonebookRecord>::append(QList<BtPhonebookRecord> *this,BtPhonebookRecord *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_0002f324(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_0002f324(uVar1,param_1);
  }
  return;
}
