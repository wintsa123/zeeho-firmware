// 功能：功能未能确认；可见对 mnt_new_table、mnt_table_parse_dir 的调用。
// 名称：mnt_new_table_from_dir
// 地址：0x22540
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_new_table_from_dir(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar1 = mnt_new_table(), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar2 = mnt_table_parse_dir(iVar1,param_1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      iVar3 = 0;
      mnt_unref_table(iVar1);
    }
  }
  return iVar3;
}
