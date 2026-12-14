// 功能：实现 mnt_table_parse_fstab：解析输入并执行相应处理流程；调用 mnt_get_fstab_path、__xstat64、__errno_location、mnt_table_parse_file、mnt_table_parse_dir，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_table_parse_fstab
// 地址：0x22630
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_parse_fstab(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  stat64 sStack_78;

  if (param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  if ((param_2 != (char *)0x0) || (param_2 = (char *)mnt_get_fstab_path(), param_2 != (char *)0x0))
  {
    iVar1 = __xstat64(3,param_2,&sStack_78);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      return -*piVar2;
    }
    *param_1 = 1;
    if ((sStack_78.st_mode & 0xf000) == 0x8000) {
      iVar1 = mnt_table_parse_file(param_1,param_2);
      return iVar1;
    }
    if ((sStack_78.st_mode & 0xf000) == 0x4000) {
      iVar1 = mnt_table_parse_dir(param_1,param_2);
      return iVar1;
    }
  }
  return -0x16;
}
