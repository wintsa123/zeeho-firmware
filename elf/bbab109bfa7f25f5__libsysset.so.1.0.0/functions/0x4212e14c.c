// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x4212e14c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<EntranceInfo_t>::append(EntranceInfo_t const&) */

void __thiscall QList<EntranceInfo_t>::append(QList<EntranceInfo_t> *this,EntranceInfo_t *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_4212df50(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_4212df50(uVar1,param_1);
  }
  return;
}
