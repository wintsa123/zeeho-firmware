// 功能：实现 indexes：处理相关业务逻辑；调用 QItemSelectionRange::indexes、FUN_4158565c、FUN_415835ec，根据条件分支处理，返回处理结果。
// 名称：indexes
// 地址：0x4158367a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionRange::indexes() const */

void QItemSelectionRange::indexes(void)

{
  undefined4 *in_r0;
  int iVar1;

  *in_r0 = QListData::shared_null;
  iVar1 = FUN_4158565c();
  if (iVar1 != 0) {
    FUN_415835ec();
  }
  return;
}
