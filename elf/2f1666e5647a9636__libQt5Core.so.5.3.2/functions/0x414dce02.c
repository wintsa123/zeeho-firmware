// 功能：ResultStoreBase：更新 InsertIndex。
// 名称：updateInsertIndex
// 地址：0x414dce02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::updateInsertIndex(int, int) */

int __thiscall
QtPrivate::ResultStoreBase::updateInsertIndex(ResultStoreBase *this,int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (param_1 == -1) {
    *(int *)(this + 8) = param_2 + iVar1;
    return iVar1;
  }
  if (param_2 + param_1 < iVar1) {
    *(int *)(this + 8) = iVar1;
  }
  else {
    *(int *)(this + 8) = param_2 + param_1;
  }
  return param_1;
}
