// 功能：实现 mnt_new_table_from_dir：初始化、分配或创建对象并建立所需关联；调用 mnt_new_table、mnt_table_parse_dir、mnt_unref_table，根据条件分支处理，返回处理结果。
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
