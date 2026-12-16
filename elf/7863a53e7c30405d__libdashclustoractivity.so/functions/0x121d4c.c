// 功能：PhoneBookListModel：读取 TelNameByIndex。
// 名称：getTelNameByIndex
// 地址：0x121d4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::getTelNameByIndex(int) const */

int PhoneBookListModel::getTelNameByIndex(int param_1)

{
  RefCount *this;
  int in_r1;
  int in_r2;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 8);
  if (in_r2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
    this = *(RefCount **)(iVar1 + (*(int *)(iVar1 + 8) + in_r2) * 4 + 0x10);
    *(RefCount **)param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  else {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  return param_1;
}
